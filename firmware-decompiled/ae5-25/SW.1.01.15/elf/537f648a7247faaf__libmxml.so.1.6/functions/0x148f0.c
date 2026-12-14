// 功能：实现 mxmlIndexReset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlIndexReset
// 地址：0x148f0
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlIndexReset(int param_1)

{
  if ((param_1 == 0) || (*(undefined4 *)(param_1 + 0xc) = 0, *(int *)(param_1 + 4) == 0)) {
    return 0;
  }
  return **(undefined4 **)(param_1 + 0x10);
}
