// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000326a0、FUN_00033bd0，使用字符串 "setting session timeout to %d seconds"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027e3c
// 地址：0x27e3c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00027e3c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000326a0(param_3,0,0x28fc1,param_1,param_2,param_2);
  if (iVar1 == 1) {
    FUN_00033bd0(param_1,param_2 + 8,1,1,"setting session timeout to %d seconds",param_3);
  }
  return;
}
