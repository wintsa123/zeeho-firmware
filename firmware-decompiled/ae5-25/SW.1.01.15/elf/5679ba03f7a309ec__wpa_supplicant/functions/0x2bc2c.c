// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002bc2c
// 地址：0x2bc2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002bc2c(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (iVar1 == param_2) {
      return;
    }
    if (param_1[iVar1] == param_3) break;
    iVar1 = iVar1 + 1;
  }
  if (iVar1 == 0) {
    return;
  }
  memmove(param_1 + 1,param_1,iVar1 << 2);
  *param_1 = param_3;
  return;
}
