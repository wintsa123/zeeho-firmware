// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_414d7b48
// 地址：0x414d7b48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_414d7b48(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar2 = *param_2;
  if (*(size_t *)(iVar3 + 4) == *(size_t *)(iVar2 + 4)) {
    iVar2 = memcmp((void *)(*(int *)(iVar3 + 0xc) + iVar3),(void *)(iVar2 + *(int *)(iVar2 + 0xc)),
                   *(size_t *)(iVar3 + 4));
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
