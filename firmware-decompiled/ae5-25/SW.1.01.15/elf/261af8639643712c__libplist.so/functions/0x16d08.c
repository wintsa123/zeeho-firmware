// 功能：实现 node_detach：清理、释放相关资源或注销对象；调用 node_list_remove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：node_detach
// 地址：0x16d08
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int node_detach(int param_1,int param_2)

{
  int iVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = node_list_remove(*(undefined4 *)(param_1 + 0x20));
    if (-1 < iVar1) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    }
  }
  return iVar1;
}
