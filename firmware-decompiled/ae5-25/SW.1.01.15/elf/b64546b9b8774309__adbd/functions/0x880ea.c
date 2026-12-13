// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000880ea
// 地址：0x880ea
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_000880ea(int param_1,int *param_2)

{
  int iVar1;
  size_t *psVar2;
  int iVar3;

  psVar2 = *(size_t **)(param_1 + 0x14);
  if (param_2 != (int *)0x0) {
    iVar3 = *param_2;
    if (iVar3 == 0) {
      iVar1 = FUN_00029df8(*psVar2,"hm_ameth.c",0x7d);
      *param_2 = iVar1;
    }
    memcpy((void *)*param_2,(void *)psVar2[2],*psVar2);
    if (iVar3 != 0) {
      *param_2 = *psVar2 + *param_2;
    }
  }
  return *psVar2;
}
