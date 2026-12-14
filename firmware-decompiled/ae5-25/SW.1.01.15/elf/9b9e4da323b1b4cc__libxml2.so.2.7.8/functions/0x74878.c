// 功能：实现 xmlExpFreeCtxt：清理、释放相关资源或注销对象；调用 xmlDictFree，根据条件分支处理。
// 名称：xmlExpFreeCtxt
// 地址：0x74878
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlExpFreeCtxt(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  xmlDictFree(*param_1);
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
