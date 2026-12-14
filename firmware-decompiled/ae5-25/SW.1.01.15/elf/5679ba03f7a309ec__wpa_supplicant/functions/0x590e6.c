// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846，使用字符串 "Set 6 GHz capability to %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000590e6
// 地址：0x590e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000590e6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  *(char *)(param_1 + 0x7fa) = (char)param_2;
  *(char *)(param_1 + 0x7fc) = (char)param_2;
  FUN_00054846(param_1,"Set 6 GHz capability to %d",param_2,param_4,param_4);
  if (param_2 == 0) {
    bVar1 = *(byte *)(param_1 + 0x49c) & 0xbf;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x49c) | 0x40;
  }
  *(byte *)(param_1 + 0x49c) = bVar1;
  return;
}
