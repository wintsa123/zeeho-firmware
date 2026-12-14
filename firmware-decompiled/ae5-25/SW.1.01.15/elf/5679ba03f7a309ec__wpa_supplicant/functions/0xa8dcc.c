// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0xc00，返回处理结果。
// 名称：FUN_000a8dcc
// 地址：0xa8dcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8dcc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0x29c) & 0xc00) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
