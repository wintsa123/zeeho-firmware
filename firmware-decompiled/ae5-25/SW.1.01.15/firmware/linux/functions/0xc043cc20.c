// 功能：从 kmsg dump 游标读取一批日志：关中断遍历记录，用 msg_print_text 输出到缓冲，更新游标并返回读取长度。
// 名称：kmsg_dump_get_buffer
// 地址：0xc043cc20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char kmsg_dump_get_buffer(int param_1,undefined4 param_2,int param_3,uint param_4,int *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  uVar2 = _DAT_c08397c0;
  uVar11 = _DAT_c08397b4;
  uVar10 = _DAT_c08397b0;
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 == '\0') {
    iVar3 = 0;
  }
  else {
    disableIRQinterrupts();
    uVar9 = *(uint *)(param_1 + 0x24);
    bVar12 = _DAT_c08397b4 <= uVar9;
    if (uVar9 == _DAT_c08397b4) {
      bVar12 = _DAT_c08397b0 <= *(uint *)(param_1 + 0x20);
    }
    uVar8 = *(uint *)(param_1 + 0x20);
    if (!bVar12) {
      *(uint *)(param_1 + 0x20) = _DAT_c08397b0;
      *(uint *)(param_1 + 0x24) = uVar11;
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      uVar8 = uVar10;
      uVar9 = uVar11;
    }
    bVar12 = *(uint *)(param_1 + 0x2c) <= uVar9;
    if (uVar9 == *(uint *)(param_1 + 0x2c)) {
      bVar12 = *(uint *)(param_1 + 0x28) <= uVar8;
    }
    if (bVar12) {
      cVar1 = '\0';
      iVar3 = 0;
    }
    else {
      uVar11 = *(uint *)(param_1 + 0x14);
      uVar10 = 0;
      do {
        iVar3 = DAT_c080a598 + uVar11;
        if (*(short *)(DAT_c080a598 + uVar11 + 8) == 0) {
          iVar3 = DAT_c080a598;
        }
        iVar3 = msg_print_text(iVar3,1,0);
        uVar5 = (uint)*(ushort *)(DAT_c080a598 + uVar11 + 8);
        uVar11 = uVar11 + uVar5;
        uVar10 = uVar10 + iVar3;
        if (uVar5 == 0) {
          uVar11 = (uint)*(ushort *)(DAT_c080a598 + 8);
        }
        bVar12 = 0xfffffffe < uVar8;
        uVar8 = uVar8 + 1;
        uVar5 = *(uint *)(param_1 + 0x28);
        uVar6 = *(uint *)(param_1 + 0x2c);
        uVar9 = uVar9 + bVar12;
        bVar12 = uVar6 <= uVar9;
        if (uVar9 == uVar6) {
          bVar12 = uVar5 <= uVar8;
        }
      } while (!bVar12);
      uVar11 = *(uint *)(param_1 + 0x14);
      uVar9 = *(uint *)(param_1 + 0x20);
      uVar8 = *(uint *)(param_1 + 0x24);
      if (param_4 <= uVar10) {
        while( true ) {
          bVar12 = uVar6 <= uVar8;
          if (uVar8 == uVar6) {
            bVar12 = uVar5 <= uVar9;
          }
          if (bVar12) goto LAB_c043cd26;
          iVar3 = DAT_c080a598 + uVar11;
          if (*(short *)(DAT_c080a598 + uVar11 + 8) == 0) {
            iVar3 = DAT_c080a598;
          }
          iVar3 = msg_print_text(iVar3,1,0);
          uVar5 = (uint)*(ushort *)(DAT_c080a598 + uVar11 + 8);
          uVar11 = uVar11 + uVar5;
          uVar10 = uVar10 - iVar3;
          if (uVar5 == 0) {
            uVar11 = (uint)*(ushort *)(DAT_c080a598 + 8);
          }
          bVar12 = 0xfffffffe < uVar9;
          uVar9 = uVar9 + 1;
          uVar8 = uVar8 + bVar12;
          if (uVar10 < param_4) break;
          uVar5 = *(uint *)(param_1 + 0x28);
          uVar6 = *(uint *)(param_1 + 0x2c);
        }
        uVar5 = *(uint *)(param_1 + 0x28);
        uVar6 = *(uint *)(param_1 + 0x2c);
      }
      bVar12 = uVar6 <= uVar8;
      if (uVar8 == uVar6) {
        bVar12 = uVar5 <= uVar9;
      }
      if (bVar12) {
LAB_c043cd26:
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        uVar10 = uVar11;
        uVar5 = uVar9;
        uVar6 = uVar8;
        do {
          iVar4 = DAT_c080a598 + uVar10;
          if (*(short *)(DAT_c080a598 + uVar10 + 8) == 0) {
            iVar4 = DAT_c080a598;
          }
          iVar4 = msg_print_text(iVar4,param_2,param_3 + iVar3,param_4 - iVar3);
          uVar7 = (uint)*(ushort *)(DAT_c080a598 + uVar10 + 8);
          uVar10 = uVar10 + uVar7;
          iVar3 = iVar3 + iVar4;
          if (uVar7 == 0) {
            uVar10 = (uint)*(ushort *)(DAT_c080a598 + 8);
          }
          bVar12 = 0xfffffffe < uVar5;
          uVar5 = uVar5 + 1;
          uVar6 = uVar6 + bVar12;
          bVar12 = *(uint *)(param_1 + 0x2c) <= uVar6;
          if (uVar6 == *(uint *)(param_1 + 0x2c)) {
            bVar12 = *(uint *)(param_1 + 0x28) <= uVar5;
          }
        } while (!bVar12);
      }
      *(uint *)(param_1 + 0x28) = uVar9;
      *(uint *)(param_1 + 0x2c) = uVar8;
      *(uint *)(param_1 + 0x18) = uVar11;
    }
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar3;
  }
  return cVar1;
}
