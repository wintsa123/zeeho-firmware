// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractFileEngine::entryList，返回处理结果。
// 名称：FUN_415626fc
// 地址：0x415626fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415626fc(undefined4 param_1)

{
  QAbstractFileEngine::entryList();
  return param_1;
}
