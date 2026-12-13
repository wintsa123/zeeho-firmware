// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：FUN_000440ce
// 地址：0x440ce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000440ce(int *param_1,void *param_2,void *param_3,int param_4,int param_5)

{
  int iVar1;

  for (param_1 = (int *)*param_1;
      (param_1 != (int *)0x0 &&
      (((((param_2 != (void *)0x0 && (iVar1 = memcmp(param_1 + 0x18,param_2,6), iVar1 != 0)) ||
         ((param_3 != (void *)0x0 && (iVar1 = memcmp(param_1 + 1,param_3,0x10), iVar1 != 0)))) ||
        ((param_5 != 0 && (param_1[0x17] != param_5)))) ||
       ((param_4 != 0 && (param_1[0x1c] != param_4)))))); param_1 = (int *)*param_1) {
  }
  return (int)param_1;
}
