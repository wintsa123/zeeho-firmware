// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::QFileInfo，包含循环遍历，读写参数对象字段。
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
