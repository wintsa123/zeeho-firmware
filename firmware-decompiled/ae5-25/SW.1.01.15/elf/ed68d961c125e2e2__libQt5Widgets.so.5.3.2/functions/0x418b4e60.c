// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41a3a5f0，根据条件分支处理。
// 名称：FUN_418b4e60
// 地址：0x418b4e60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b4e60(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  bVar2 = DAT_41a3a5f0 == 0;
  iVar1 = param_2;
  if (!bVar2) {
    iVar1 = DAT_41a3a5f0;
  }
  DAT_41a3a5f0 = iVar1;
  *(bool *)param_1 = bVar2;
  return;
}
