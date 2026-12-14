// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f078，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bf52
// 地址：0x2bf52
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bf52(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x620) == 0)) {
    return 0;
  }
  uVar1 = FUN_0002f078();
  return uVar1;
}
