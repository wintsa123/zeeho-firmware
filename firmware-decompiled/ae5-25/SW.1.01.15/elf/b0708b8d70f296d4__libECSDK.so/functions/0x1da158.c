// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_001da158
// 地址：0x1da158
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001da158(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  size_t __n;
  size_t sVar2;
  size_t sVar3;

  sVar2 = param_2[1];
  sVar3 = param_1[1];
  __n = sVar2;
  if ((int)sVar3 <= (int)sVar2) {
    __n = sVar3;
  }
  iVar1 = memcmp((void *)*param_1,(void *)*param_2,__n);
  if (iVar1 == 0) {
    iVar1 = sVar3 - sVar2;
  }
  return iVar1;
}
