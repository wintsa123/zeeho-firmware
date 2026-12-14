// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::isSymLink，根据条件分支处理。
// 名称：FUN_4191be96
// 地址：0x4191be96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191be96(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  QFileInfo::isSymLink();
  return;
}
