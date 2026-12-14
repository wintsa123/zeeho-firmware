// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dece60，操作全局量 LAB_41decfda，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41decf5c
// 地址：0x41decf5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41decf5c(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined1 auStack_30 [4];
  undefined1 local_2c;

  bVar8 = *(byte *)(param_2 + 7) & 0x10;
  iVar7 = *param_2;
  iVar6 = *(int *)(param_3 + 4);
  if ((*(byte *)(param_2 + 7) & 0x10) == 0) {
    local_2c = 8;
    iVar1 = FUN_41dece60(iVar7 + 0x38,iVar7 + 0x40,bVar8,bVar8,auStack_30);
    local_2c = 9;
    iVar2 = FUN_41dece60(iVar7 + 0x38,iVar7 + 0x40,bVar8,bVar8,auStack_30);
    iVar3 = iVar2;
    if (iVar6 == 0) goto LAB_41decfda;
  }
  else {
    if (iVar6 == 0) {
      local_2c = 8;
      iVar1 = FUN_41dece60(iVar7 + 0x38,iVar7 + 0x40,0,0,auStack_30);
      local_2c = 9;
      iVar2 = FUN_41dece60(iVar7 + 0x38,iVar7 + 0x40,0,0,auStack_30);
      iVar3 = iVar2;
      goto LAB_41decfda;
    }
    if (0x1f < (int)*(uint *)(param_3 + 0x14)) {
      return iVar6;
    }
    if (-1 < (int)((*(uint *)(iVar7 + 0x50) >> (*(uint *)(param_3 + 0x14) & 0xff)) << 0x1f)) {
      return iVar6;
    }
    local_2c = 8;
    iVar1 = FUN_41dece60(iVar7 + 0x38,iVar7 + 0x40,0,0,auStack_30);
    local_2c = 9;
    iVar2 = FUN_41dece60(iVar7 + 0x38,iVar7 + 0x40,0,0,auStack_30);
  }
  local_2c = 0x10;
  iVar3 = FUN_41dece60(iVar7 + 0x38,iVar7 + 0x40,iVar6,iVar2,auStack_30);
LAB_41decfda:
  local_2c = 0x10;
  iVar6 = FUN_41dece60(iVar7 + 0x38,iVar7 + 0x40,iVar1,iVar3,auStack_30);
  if ((iVar3 == 0 || iVar6 == 0) || (iVar2 == 0 || iVar1 == 0)) {
    *param_1 = 0xc;
    return 0;
  }
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  bVar8 = *(byte *)(param_3 + 0x1a);
  *(undefined4 *)(iVar2 + 0x14) = uVar4;
  uVar5 = (bVar8 & 0xf) >> 3;
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  *(byte *)(iVar2 + 0x1a) = *(byte *)(iVar2 + 0x1a) & 0xf7 | (byte)(uVar5 << 3);
  *(byte *)(iVar1 + 0x1a) = *(byte *)(iVar1 + 0x1a) & 0xf7 | (byte)(uVar5 << 3);
  return iVar6;
}
