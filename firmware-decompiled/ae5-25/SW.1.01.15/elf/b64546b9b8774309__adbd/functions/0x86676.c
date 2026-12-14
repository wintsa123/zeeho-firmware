// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc74、FUN_00029df8、FUN_0003d636、FUN_0003ffa8、FUN_0002a054，使用字符串 "conf_mod.c"，并访问全局量 DAT_000e5260，根据条件分支处理。
// 名称：FUN_00086676
// 地址：0x86676
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00086676(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  if (DAT_000e5260 == 0) {
    DAT_000e5260 = FUN_0003fc74();
  }
  if (DAT_000e5260 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00029df8(0x18,"conf_mod.c",299);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = param_1;
      uVar1 = FUN_0003d636(param_2);
      puVar3[1] = uVar1;
      puVar3[2] = param_3;
      puVar3[3] = param_4;
      puVar3[4] = 0;
      iVar2 = FUN_0003ffa8(DAT_000e5260,puVar3);
      if (iVar2 == 0) {
        FUN_0002a054(puVar3);
        puVar3 = (undefined4 *)0x0;
      }
    }
  }
  return puVar3;
}
