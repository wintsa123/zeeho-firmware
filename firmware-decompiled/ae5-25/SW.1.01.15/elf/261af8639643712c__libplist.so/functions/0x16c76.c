// 功能：实现 node_attach：处理相关业务逻辑；调用 node_list_add，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：node_attach
// 地址：0x16c76
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int node_attach(int param_1,int param_2)

{
  int iVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = 1;
    iVar1 = *(int *)(param_1 + 0x18);
    *(int *)(param_2 + 0x1c) = param_1;
    *(int *)(param_2 + 0x18) = iVar1 + 1;
    if (*(int *)(param_1 + 0x10) == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar1 = node_list_add(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
  }
  return iVar1;
}
