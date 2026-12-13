// 功能：功能未能确认；可见对 CARRY4、down_read 的调用。
// 名称：sys_msync
// 地址：0xc0481368
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_msync(uint param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_38;
  int iStack_34;
  uint uStack_2c;

  if (((param_1 & 0xfff) == 0 && (param_3 & 0xfffffff8) == 0) && ((param_3 & 5) != 5)) {
    uVar6 = param_2 + 0xfffU & 0xfffff000;
    uVar7 = param_1 + uVar6;
    if (CARRY4(param_1,uVar6)) {
      iVar9 = -0xc;
    }
    else {
      iVar9 = 0;
      if (param_1 != uVar7) {
        iVar11 = *(int *)(*(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc) + 0x178);
        iVar10 = iVar11 + 0x38;
        down_read(iVar10);
        puVar2 = (uint *)find_vma(iVar11,param_1);
        if (puVar2 != (uint *)0x0) {
          do {
            while( true ) {
              uVar6 = *puVar2;
              if (param_1 < uVar6) {
                if (uVar7 <= uVar6) goto LAB_c0481404;
                iVar9 = -0xc;
                param_1 = uVar6;
              }
              if (((param_3 & 2) != 0) && ((int)(puVar2[10] << 0x12) < 0)) {
                up_read(iVar10);
                return -0x10;
              }
              uVar8 = puVar2[0x14];
              uVar5 = puVar2[1];
              uVar4 = (param_3 & 7) >> 2;
              if (uVar8 == 0) {
                uVar4 = 0;
              }
              if ((uVar4 != 0) && ((int)(puVar2[10] << 0x1c) < 0)) break;
              if (uVar7 <= uVar5) {
                up_read(iVar10);
                return iVar9;
              }
              puVar2 = (uint *)puVar2[2];
              param_1 = uVar5;
              if (puVar2 == (uint *)0x0) goto LAB_c0481404;
            }
            piVar3 = (int *)(uVar8 + 0x18);
            uVar4 = puVar2[0x13] * 0x1000;
            uStack_38 = uVar4 + (param_1 - uVar6);
            HintPreloadData(piVar3);
            iStack_34 = (puVar2[0x13] >> 0x14) + (uint)CARRY4(uVar4,param_1 - uVar6);
            do {
              ExclusiveAccess(piVar3);
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = *piVar3 + 1;
            uStack_2c = param_1;
            up_read(iVar10);
            if (uVar5 < uVar7) {
              iVar12 = uVar5 - uStack_2c;
            }
            else {
              iVar12 = uVar7 - uStack_2c;
            }
            uStack_40 = 1;
            iStack_48 = (iVar12 - 1U) + uStack_38;
            iStack_44 = iStack_34 + ((iVar12 != 0) - 1) + (uint)CARRY4(iVar12 - 1U,uStack_38);
            iVar12 = vfs_fsync_range(uVar8);
            fput(uVar8);
            if (iVar12 != 0 || uVar7 <= uVar5) {
              if (iVar12 == 0) {
                return iVar9;
              }
              return iVar12;
            }
            down_read(iVar10);
            puVar2 = (uint *)find_vma(iVar11,uVar5);
            param_1 = uVar5;
          } while (puVar2 != (uint *)0x0);
        }
LAB_c0481404:
        iVar9 = -0xc;
        up_read(iVar10);
      }
    }
  }
  else {
    iVar9 = -0x16;
  }
  return iVar9;
}
