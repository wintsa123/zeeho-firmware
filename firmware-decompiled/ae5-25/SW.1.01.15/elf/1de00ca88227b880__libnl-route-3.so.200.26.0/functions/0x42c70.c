// 功能：实现 rtnl_route_nh_clone：复制、移动或整理数据；调用 rtnl_route_nh_alloc、nl_addr_clone、free、nl_addr_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_route_nh_clone
// 地址：0x42c70
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 * rtnl_route_nh_clone(undefined1 *param_1)

{
  undefined1 *__ptr;
  int iVar1;
  undefined4 uVar2;

  __ptr = (undefined1 *)rtnl_route_nh_alloc();
  if (__ptr != (undefined1 *)0x0) {
    *__ptr = *param_1;
    __ptr[1] = param_1[1];
    __ptr[2] = param_1[2];
    iVar1 = *(int *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(__ptr + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(__ptr + 0xc) = uVar2;
    if (iVar1 != 0) {
      iVar1 = nl_addr_clone();
      *(int *)(__ptr + 8) = iVar1;
      if (iVar1 == 0) {
        free(__ptr);
        return (undefined1 *)0x0;
      }
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      iVar1 = nl_addr_clone();
      *(int *)(__ptr + 0x1c) = iVar1;
      if (iVar1 == 0) {
        nl_addr_put(*(undefined4 *)(__ptr + 8));
        free(__ptr);
        return (undefined1 *)0x0;
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar1 = nl_addr_clone();
      *(int *)(__ptr + 0x20) = iVar1;
      if (iVar1 == 0) {
        nl_addr_put(*(undefined4 *)(__ptr + 8));
        nl_addr_put(*(undefined4 *)(__ptr + 0x1c));
        free(__ptr);
        __ptr = (undefined1 *)0x0;
      }
    }
  }
  return __ptr;
}
