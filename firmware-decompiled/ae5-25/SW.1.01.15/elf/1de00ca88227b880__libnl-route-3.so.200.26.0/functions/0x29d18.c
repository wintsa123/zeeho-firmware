// 功能：实现 rtnl_cls_alloc：初始化、分配或创建对象并建立所需关联；调用 nl_object_alloc，操作全局量 DAT_00070c04，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_cls_alloc
// 地址：0x29d18
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_cls_alloc(void)

{
  int iVar1;

  iVar1 = nl_object_alloc(&DAT_00070c04);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 200) = 2;
  }
  return;
}
