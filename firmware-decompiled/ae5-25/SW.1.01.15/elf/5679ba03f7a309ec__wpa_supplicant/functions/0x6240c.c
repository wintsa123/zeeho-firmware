// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eba0，根据条件分支处理，返回处理结果。
// 名称：FUN_0006240c
// 地址：0x6240c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char FUN_0006240c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;

  if (((param_1 == 0) ||
      (iVar2 = FUN_0001eba0(param_1,0x506f9a10,param_3,param_4,param_4), iVar2 == 0)) ||
     (*(byte *)(iVar2 + 1) < 5)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = (*(byte *)(iVar2 + 6) >> 4) + 1;
  }
  return cVar1;
}
