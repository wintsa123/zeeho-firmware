// 功能：功能未能确认；可见对 QFileInfo::QFileInfo 的调用。
// 名称：FUN_41552c0c
// 地址：0x41552c0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552c0c(undefined4 param_1,QFileInfo *param_2,QFileInfo *param_3,QFileInfo *param_4)

{
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    QFileInfo::QFileInfo(param_2,param_4);
    param_4 = param_4 + 4;
  }
  return;
}
