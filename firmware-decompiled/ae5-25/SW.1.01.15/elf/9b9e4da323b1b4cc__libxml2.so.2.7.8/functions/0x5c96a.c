// 功能：实现 xmlXPathRegisteredFuncsCleanup：清理、释放相关资源或注销对象；调用 xmlHashFree，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathRegisteredFuncsCleanup
// 地址：0x5c96a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathRegisteredFuncsCleanup(int param_1)

{
  if (param_1 != 0) {
    xmlHashFree(*(undefined4 *)(param_1 + 0x28),0);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}
