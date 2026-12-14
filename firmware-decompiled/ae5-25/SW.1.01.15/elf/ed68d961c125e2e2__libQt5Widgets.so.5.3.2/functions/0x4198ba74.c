// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198b68a、FUN_4198bcce、FUN_4198ae18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198ba74
// 地址：0x4198ba74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198ba74(int param_1)

{
  int iVar1;

  FUN_4198b68a();
  iVar1 = FUN_4198bcce(param_1 + 0x80);
  if ((iVar1 == 0) || (iVar1 = FUN_4198bcce(param_1 + 0x84), iVar1 == 0)) {
    return;
  }
  FUN_4198ae18(param_1,0);
  return;
}
