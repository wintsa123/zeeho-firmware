// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x1300860、0x214，返回处理结果。
// 名称：FUN_000a891a
// 地址：0xa891a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000a891a(int param_1)

{
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x29c) & 0x1300860) == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_1 + 0x214);
}
