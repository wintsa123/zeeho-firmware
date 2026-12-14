// 功能：实现 ListGetTail：查询、读取或获取所需数据；调用 ListIsEmpty，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ListGetTail
// 地址：0x18ce0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 ListGetTail(int param_1)

{
  int iVar1;

  iVar1 = ListIsEmpty();
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return 0;
}
