// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bc1a、FUN_0002bcaa，读写参数对象字段。
// 名称：FUN_0002c774
// 地址：0x2c774
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002c774(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_0002bc1a(param_1,*(undefined2 *)(param_2 + 4));
  FUN_0002bcaa(param_1,param_2,extraout_r2,param_4);
  return;
}
