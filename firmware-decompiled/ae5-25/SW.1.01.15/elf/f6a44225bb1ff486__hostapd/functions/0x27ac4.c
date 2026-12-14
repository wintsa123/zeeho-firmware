// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027ac4
// 地址：0x27ac4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00027ac4(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    if (param_2 != 0) {
      *(int *)(param_2 + 0x68) = *(int *)(param_2 + 0x68) + 1;
    }
    *param_1 = param_2;
  }
  return;
}
