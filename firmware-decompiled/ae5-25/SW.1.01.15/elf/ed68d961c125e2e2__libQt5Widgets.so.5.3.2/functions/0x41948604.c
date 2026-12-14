// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41946c80、FUN_41948180、FUN_419482be，读写参数对象字段。
// 名称：FUN_41948604
// 地址：0x41948604
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41948604(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  int iStack_14;

  local_18 = param_1;
  iStack_14 = param_2;
  FUN_41946c80(&local_18,param_1,param_2,*(undefined1 *)(param_2 + 0x11));
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = local_18;
  local_18 = uVar1;
  FUN_41948180(&iStack_14,(undefined4 *)(param_2 + 0xc));
  FUN_419482be(&iStack_14);
  FUN_419482be(&local_18);
  *(undefined1 *)(param_2 + 0x10) = 1;
  return;
}
