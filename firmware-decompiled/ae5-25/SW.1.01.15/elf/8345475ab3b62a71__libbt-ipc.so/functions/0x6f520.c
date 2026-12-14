// 功能：返回当前 OBEX 头字段数据负载指针（Var 跳 3 字节、单字节头跳 1 字节）。
// 名称：obex_iterator_get_data
// 地址：0x6f520
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int obex_iterator_get_data(int *param_1)

{
  int iVar1;

  iVar1 = *param_1 + (uint)*(ushort *)(param_1 + 1);
  if (*(byte *)(*param_1 + (uint)*(ushort *)(param_1 + 1)) < 0x80) {
    iVar1 = iVar1 + 3;
  }
  else {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
