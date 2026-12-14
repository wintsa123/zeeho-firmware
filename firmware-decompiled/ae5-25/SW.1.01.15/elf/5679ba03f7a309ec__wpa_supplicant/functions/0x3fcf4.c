// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003fcf4
// 地址：0x3fcf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fcf4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  pcVar1 = "enabled";
  if (param_2 == 0) {
    pcVar1 = "disabled";
  }
  FUN_000204c8(2,"TDLS: %s",pcVar1,"disabled",param_4);
  *(uint *)(param_1 + 0x4d0) = (uint)(param_2 == 0);
  return;
}
