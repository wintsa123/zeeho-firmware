// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020004、FUN_0000a658、FUN_0000f150、FUN_0000f050、FUN_0000d59e，操作全局量 LAB_0000f1dc、LAB_0000f246，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000f1b4
// 地址：0xf1b4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f1b4(byte *param_1,int param_2,int param_3,undefined4 param_4,byte param_5,char param_6)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_2c [2];

  uVar10 = (uint)param_5;
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  iVar7 = param_2;
LAB_0000f1dc:
  iVar3 = FUN_00020004(iVar7,0x2e);
  if (iVar3 != 0) {
    uVar8 = iVar3 - iVar7 & 0xff;
  }
  else {
    bVar2 = FUN_0000a658(iVar7);
    uVar8 = (uint)bVar2;
  }
  if (uVar8 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (param_6 == '\0') {
      return 0;
    }
    pbVar4 = (byte *)FUN_0000f150(iVar7,uVar8,local_2c);
    if (pbVar4 == (byte *)0x0) {
      return 0;
    }
    *(int *)(param_1 + 0x10) = local_2c[0];
  }
  else {
    pbVar4 = (byte *)FUN_0000f050(*(undefined4 *)(param_1 + 0x10));
  }
  if (pbVar4 == (byte *)0x0) {
    return 0;
  }
  do {
    if (uVar8 < *pbVar4) {
LAB_0000f246:
      if (*(int *)(pbVar4 + 8) == 0) break;
      uVar6 = *(undefined4 *)(pbVar4 + 8);
    }
    else {
      if (uVar8 <= *pbVar4) {
        iVar5 = FUN_0000d59e(iVar7,pbVar4 + 0x14,uVar8);
        param_1 = pbVar4;
        if (iVar5 == 0) goto LAB_0000f296;
        if (iVar5 < 0) goto LAB_0000f246;
      }
      if (*(int *)(pbVar4 + 0xc) == 0) {
        if (param_6 == '\0') {
          return 0;
        }
        param_1 = (byte *)FUN_0000f150(iVar7,uVar8,local_2c);
        if (param_1 == (byte *)0x0) {
          return 0;
        }
        *(int *)(pbVar4 + 0xc) = local_2c[0];
        goto LAB_0000f290;
      }
      uVar6 = *(undefined4 *)(pbVar4 + 0xc);
    }
    pbVar4 = (byte *)FUN_0000f050(uVar6);
    if (pbVar4 == (byte *)0x0) {
      return 0;
    }
  } while( true );
  if (param_6 == '\0') {
    return 0;
  }
  local_2c[0] = *(int *)(pbVar4 + 8);
  param_1 = (byte *)FUN_0000f150(iVar7,uVar8,local_2c);
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  *(int *)(pbVar4 + 8) = local_2c[0];
LAB_0000f290:
  if (param_1 == (byte *)0x0) {
    return 0;
  }
LAB_0000f296:
  puVar1 = DAT_0003da6c;
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      iVar7 = FUN_0000f050(*(undefined4 *)(param_1 + 4));
      return iVar7;
    }
    if (param_6 == '\0') {
      return 0;
    }
    uVar9 = *DAT_0003da6c;
    uVar8 = (param_3 + 100U & 0xfffffffc) + uVar9;
    if (DAT_0003da68 < uVar8) {
      return 0;
    }
    *DAT_0003da6c = uVar8;
    iVar7 = (int)puVar1 + uVar9 + 0x80;
    FUN_0000d8a4(iVar7 + 0x60,param_2,param_3);
    *(undefined1 *)(iVar7 + param_3 + 0x60) = 0;
    *(uint *)((int)puVar1 + uVar9 + 0x80) = uVar10 << 0x18;
    FUN_0000d8a4(iVar7 + 4,param_4,uVar10);
    *(undefined1 *)(iVar7 + uVar10 + 4) = 0;
    DataMemoryBarrier(0x1b);
    *(uint *)(param_1 + 4) = uVar9;
    return iVar7;
  }
  iVar7 = iVar3 + 1;
  goto LAB_0000f1dc;
}
