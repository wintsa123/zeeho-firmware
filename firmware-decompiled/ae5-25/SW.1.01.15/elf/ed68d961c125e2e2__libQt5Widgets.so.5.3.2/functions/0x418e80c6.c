// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e8a0，根据条件分支处理。
// 名称：FUN_418e80c6
// 地址：0x418e80c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e80c6(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_2;
  if (((param_1 == 0) || (param_1 == 1)) && (*(int *)param_2[1] == 0)) {
    uVar1 = FUN_4186e8a0();
    *puVar2 = uVar1;
  }
  else {
    *puVar2 = 0xffffffff;
  }
  return;
}
