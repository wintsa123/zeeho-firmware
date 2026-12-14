// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f048、FUN_0000f878、FUN_0000a640、FUN_0002f95c、FUN_0000d2f4，操作全局量 DAT_0003eef8、LAB_0000ceac，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000ce3c
// 地址：0xce3c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000ce3c(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = FUN_0000f048();
  if (uVar1 < 0x18) {
    return;
  }
  FUN_0000f878();
  puVar2 = DAT_0003eef8;
  if (DAT_0003eef8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0000a640(0,uVar1,3,0x22,0xffffffff,0);
    if (puVar2 == (undefined4 *)0xffffffff) goto LAB_0000ceac;
    puVar2[1] = 1;
    uVar3 = FUN_0002f95c(uVar1 - 0xc,0xc);
    *puVar2 = 0;
    DAT_0003eef8 = puVar2;
    puVar2[2] = uVar3;
  }
  else {
    while ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar2;
    }
    iVar4 = FUN_0000d2f4(puVar2,uVar1,3);
    if (iVar4 != 0) goto LAB_0000ceac;
  }
  puVar2[3] = param_1;
  puVar2[4] = 0;
  puVar2[5] = 0;
  FUN_0000d2f4(puVar2,uVar1,1);
  DAT_0003bad8 = 1;
LAB_0000ceac:
  FUN_0000f884();
  return;
}
