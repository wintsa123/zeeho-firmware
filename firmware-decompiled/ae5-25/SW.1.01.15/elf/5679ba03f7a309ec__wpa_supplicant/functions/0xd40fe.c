// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xfffffebd、0xfffffff7。
// 名称：FUN_000d40fe
// 地址：0xd40fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d40fe(int param_1)

{
  uint uVar1;

  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffe | 2;
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffebd;
  uVar1 = *(uint *)(param_1 + 0x88) & 0xfffffff7;
  if ((*(uint *)(param_1 + 0x88) & 0x350) == 0) {
    uVar1 = uVar1 | 0x10;
  }
  *(uint *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0x244) = 2;
  return;
}
