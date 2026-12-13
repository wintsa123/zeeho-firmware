// 功能：功能未能确认；函数体调用了 FUN_00009138、FUN_0000a468。
// 名称：FUN_0002f84e
// 地址：0x2f84e
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_0002f84e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 0x16;
    return 0xffffffff;
  }
  uVar2 = *param_1;
  FUN_0000a468(param_1 + 3);
  thunk_FUN_00015e68(param_1);
  uVar2 = FUN_0000d254(uVar2,extraout_r1,extraout_r2,param_4);
  return uVar2;
}
