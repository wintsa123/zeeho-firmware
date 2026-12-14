// 功能：实现 rtnl_cls_get_prio：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x8000，返回处理结果。
// 名称：rtnl_cls_get_prio
// 地址：0x29dac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 rtnl_cls_get_prio(int param_1)

{
  undefined2 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x8000) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0xd0);
  }
  return uVar1;
}
