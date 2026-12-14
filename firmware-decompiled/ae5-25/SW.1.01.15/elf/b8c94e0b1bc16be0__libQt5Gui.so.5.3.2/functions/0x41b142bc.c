// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x41b142e0，反编译提示：通过 *piVar1 + 0xc 处的函数指针间接调用。
// 名称：FUN_41b142bc
// 地址：0x41b142bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b142bc(byte *param_1)

{
  int *piVar1;

  if ((int)((uint)*param_1 << 0x1f) < 0) {
    return;
  }
  piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
                    /* WARNING: Could not recover jumptable at 0x41b142e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xc))(piVar1,param_1 + 4);
  return;
}
