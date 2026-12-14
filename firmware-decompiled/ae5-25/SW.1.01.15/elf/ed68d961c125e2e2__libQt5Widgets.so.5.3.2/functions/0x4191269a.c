// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419118b4、FUN_4191256a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191269a
// 地址：0x4191269a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191269a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_419118b4();
  if (iVar1 == 4) {
    return;
  }
  FUN_4191256a(param_1 + iVar1 * 0x20 + 0x14,param_2,param_3);
  return;
}
