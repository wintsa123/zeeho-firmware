// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_00026132
// 地址：0x26132
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00026132(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = *(uint *)(param_1 + 0xe0) & 0xfffffffe;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0xe0) | 1;
    }
    *(uint *)(param_1 + 0xe0) = uVar1;
  }
  return;
}
