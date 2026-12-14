// 功能：MTD 字符设备写：按文件偏移与 OTP 模式区分普通数据写、OOB 写和用户保护区写，分配缓冲并从用户态拷贝数据后调用相应 MTD 接口，处理返回长度并释放缓冲。
// 名称：mtdchar_write
// 地址：0xc05ab940
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtdchar_write(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 *puStack_68;
  uint *puStack_64;
  int iStack_60;
  int *piStack_54;
  undefined4 *puStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 *puStack_2c;

  piVar8 = *(int **)(param_1 + 0x78);
  uVar11 = *param_4;
  uVar12 = param_4[1];
  iVar9 = *piVar8;
  uVar3 = *(uint *)(iVar9 + 8);
  uVar5 = *(uint *)(iVar9 + 0xc);
  bVar13 = uVar5 <= uVar12;
  if (uVar12 == uVar5) {
    bVar13 = uVar3 <= uVar11;
  }
  if (bVar13) {
    iVar1 = -0x1c;
  }
  else {
    uVar12 = uVar12 + CARRY4(uVar11,(uint)param_3);
    bVar13 = uVar12 <= uVar5;
    if (uVar5 == uVar12) {
      bVar13 = uVar11 + (int)param_3 <= uVar3;
    }
    puVar7 = param_3;
    if (!bVar13) {
      puVar7 = (undefined4 *)(uVar3 - uVar11);
    }
    iVar1 = 0;
    if (puVar7 != (undefined4 *)0x0) {
      puStack_50 = param_3;
      iVar1 = mtd_kmalloc_up_to(iVar9,&puStack_50);
      if (iVar1 != 0) {
        iVar10 = 0;
        piStack_54 = piVar8;
        do {
          uVar12 = *(uint *)(((uint)&puStack_68 & 0xffffe000) + 8);
          puVar4 = puStack_50;
          if (puVar7 <= puStack_50) {
            puVar4 = puVar7;
          }
          if (!CARRY4(param_2,(uint)puVar4) && param_2 + (int)puVar4 <= uVar12) {
            uVar12 = 0;
          }
          puVar2 = puVar4;
          if (uVar12 == 0) {
            puVar2 = (undefined4 *)arm_copy_from_user(iVar1,param_2);
          }
          if (puVar2 != (undefined4 *)0x0) {
            piStack_54 = (int *)0xfffffff2;
            __memzero((int)puVar4 + (iVar1 - (int)puVar2));
            kfree(iVar1);
            return (int)piStack_54;
          }
          iVar6 = piStack_54[1];
          if (iVar6 == 2) {
            puStack_64 = &uStack_4c;
            puStack_68 = puVar4;
            iStack_60 = iVar1;
            iVar6 = mtd_write_user_prot_reg(iVar9,0,*param_4,param_4[1]);
          }
          else if (iVar6 == 3) {
            puStack_68 = &uStack_48;
            uStack_48 = 2;
            puStack_44 = puVar4;
            puStack_34 = puVar2;
            iStack_30 = iVar1;
            puStack_2c = puVar2;
            iVar6 = mtd_write_oob(iVar9,0,*param_4,param_4[1]);
            uStack_4c = uStack_40;
          }
          else {
            if (iVar6 == 1) {
              iVar6 = -0x1e;
              goto LAB_c05aba42;
            }
            puStack_64 = &uStack_4c;
            puStack_68 = puVar4;
            iStack_60 = iVar1;
            iVar6 = mtd_write(iVar9,0,*param_4,param_4[1]);
          }
          if (iVar10 != 0 && iVar6 == -0x1c) break;
          if (iVar6 != 0) {
LAB_c05aba42:
            piStack_54 = (int *)iVar6;
            kfree(iVar1);
            return (int)piStack_54;
          }
          uVar12 = *param_4;
          iVar10 = iVar10 + uStack_4c;
          param_2 = param_2 + uStack_4c;
          puVar7 = (undefined4 *)((int)puVar7 - uStack_4c);
          *param_4 = uVar12 + uStack_4c;
          param_4[1] = param_4[1] + (uint)CARRY4(uVar12,uStack_4c);
        } while (puVar7 != (undefined4 *)0x0);
        piStack_54 = (int *)iVar10;
        kfree(iVar1);
        return (int)piStack_54;
      }
      iVar1 = -0xc;
    }
  }
  return iVar1;
}
