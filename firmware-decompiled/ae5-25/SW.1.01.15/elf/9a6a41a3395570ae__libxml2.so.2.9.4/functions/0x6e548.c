// 功能：实现 xmlXPathFreeContext：清理、释放相关资源或注销对象；调用 FUN_00066f28、xmlHashFree、xmlResetError，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathFreeContext
// 地址：0x6e548
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathFreeContext(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_00066f28();
  }
  xmlHashFree(*(undefined4 *)(param_1 + 0x58),xmlFree);
  *(undefined4 *)(param_1 + 0x58) = 0;
  xmlHashFree(*(undefined4 *)(param_1 + 0x28),0);
  *(undefined4 *)(param_1 + 0x28) = 0;
  xmlHashFree(*(undefined4 *)(param_1 + 0x10),0x6a7b9);
  *(undefined4 *)(param_1 + 0x10) = 0;
  xmlResetError(param_1 + 0x88);
  (*xmlFree)(param_1);
  return;
}
