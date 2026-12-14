// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlUnlinkNode、xmlFreeDocElementContent、xmlRegFreeRegexp，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ce0c
// 地址：0x4ce0c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0004ce0c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  xmlUnlinkNode();
  xmlFreeDocElementContent(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28));
  if (*(int *)(param_1 + 8) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    xmlRegFreeRegexp();
  }
  (*xmlFree)(param_1);
  return;
}
