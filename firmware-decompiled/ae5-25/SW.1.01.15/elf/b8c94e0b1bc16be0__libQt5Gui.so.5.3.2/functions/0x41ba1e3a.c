// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba0618，根据条件分支处理。
// 名称：FUN_41ba1e3a
// 地址：0x41ba1e3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba1e3a(undefined4 *param_1,undefined4 *param_2)

{
  int extraout_r3;
  undefined8 uVar1;

  uVar1 = FUN_41ba0618(*param_1,*param_2);
  if ((int)uVar1 == 0) {
    return;
  }
  FUN_41ba0618(*(undefined4 *)(extraout_r3 + 4),*(undefined4 *)((int)((ulonglong)uVar1 >> 0x20) + 4)
              );
  return;
}
