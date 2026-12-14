// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6、FUN_0002790c、DataMemoryBarrier、ExclusiveAccess，操作全局量 DAT_0003e48c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000250c0
// 地址：0x250c0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000250c0(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;

  puVar7 = param_1 + 2;
  FUN_0000a172(puVar7);
  param_1[4] = param_1[4] + param_2;
  param_1[0x14] = param_1[0x14] + param_2;
  uVar2 = param_1[0x16];
  uVar6 = param_1[0x1a];
  uVar4 = param_1[0x35];
  param_1[0x16] = uVar2 + 1;
  param_1[0x17] = param_1[0x17] + (uint)(0xfffffffe < uVar2);
  param_1[0x1a] = uVar6 + 1;
  param_1[0x1b] = param_1[0x1b] + (uint)(0xfffffffe < uVar6);
  param_1[0x2e] = param_1[0x2e] + (param_2 >> 0xc);
  uVar8 = param_1[0x36];
  FUN_0000a2b6(puVar7);
  iVar3 = FUN_0002790c(uVar4,uVar8,*param_1,param_2,param_3,param_4);
  if (iVar3 == 0) {
    FUN_0000a172(puVar7);
    iVar5 = param_1[0x16];
    param_1[4] = param_1[4] - param_2;
    param_1[0x14] = param_1[0x14] - param_2;
    param_1[0x16] = iVar5 + -1;
    param_1[0x17] = param_1[0x17] + -1 + (uint)(iVar5 != 0);
    FUN_0000a2b6(puVar7);
  }
  else {
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(&DAT_0003e48c);
      bVar1 = (bool)hasExclusiveAccess(&DAT_0003e48c);
    } while (!bVar1);
    DataMemoryBarrier(0x1f);
    DAT_0003e48c = DAT_0003e48c + param_2;
  }
  return iVar3;
}
