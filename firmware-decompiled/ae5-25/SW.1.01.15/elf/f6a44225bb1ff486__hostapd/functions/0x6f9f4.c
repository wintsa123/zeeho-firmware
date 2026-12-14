// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006f9f4
// 地址：0x6f9f4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 FUN_0006f9f4(int param_1)

{
  undefined1 uVar1;

  if (*(uint *)(param_1 + 4) < 4) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 1);
  }
  return uVar1;
}
