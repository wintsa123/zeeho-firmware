// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000440ce，读写参数对象字段，返回处理结果。
// 名称：FUN_000435b6
// 地址：0x435b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000435b6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000440ce(*(undefined4 *)(param_1 + 0x3bc),param_2,0,param_3,0,param_2,param_3);
  return iVar1 != 0;
}
