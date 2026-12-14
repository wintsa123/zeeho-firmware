// 功能：实现 nl_socket_alloc：初始化、分配或创建对象并建立所需关联；调用 nl_cb_alloc、FUN_0001dd9c、nl_cb_put，操作全局量 DAT_000354b0，根据条件分支处理，返回处理结果。
// 名称：nl_socket_alloc
// 地址：0x1e048
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_socket_alloc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = nl_cb_alloc(DAT_000354b0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0001dd9c();
    nl_cb_put(iVar1);
  }
  return uVar2;
}
