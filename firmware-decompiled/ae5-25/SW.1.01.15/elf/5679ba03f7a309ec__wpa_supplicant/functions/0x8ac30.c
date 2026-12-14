// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008ac30
// 地址：0x8ac30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008ac30(int *param_1,int param_2)

{
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (param_1[1] == param_2) break;
    param_1 = (int *)*param_1;
  }
  return (int)(param_1 + 0x24);
}
