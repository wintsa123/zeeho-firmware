// 功能：功能未能确认；函数体调用了 FUN_000e6f10、FUN_000d0e14。
// 名称：swapcontext
// 地址：0x41848
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 swapcontext(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  if (DAT_0015af08 == '\0') {
    FUN_000e6f10(
                "WARNING: ASan doesn\'t fully support makecontext/swapcontext functions and may produce false positives in some cases!\n"
                );
    DAT_0015af08 = '\x01';
  }
  FUN_000d0e14(param_2,&local_18,&uStack_14);
  FUN_000416dc(local_18,uStack_14);
  uVar1 = (*DAT_0015af0c)(param_1,param_2);
  FUN_000416dc(local_18,uStack_14);
  return uVar1;
}
