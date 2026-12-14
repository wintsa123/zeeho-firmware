// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000855d8
// 地址：0x855d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000855d8(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x3c);
  }
  return uVar1;
}
