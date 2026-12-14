// 功能：实现 plist_get_parent：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：plist_get_parent
// 地址：0x170d8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 plist_get_parent(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar1;
}
