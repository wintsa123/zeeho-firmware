// 功能：实现 nl_addr_guess_family：处理相关业务逻辑；操作全局量 DAT_00020310，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_addr_guess_family
// 地址：0x16aa4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_addr_guess_family(int param_1)

{
  uint uVar1;

  uVar1 = *(int *)(param_1 + 8) - 4;
  if (uVar1 < 0xd) {
    return *(undefined4 *)(&DAT_00020310 + uVar1 * 4);
  }
  return 0;
}
