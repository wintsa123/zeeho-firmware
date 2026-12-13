// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：FUN_0001d6e8
// 地址：0x1d6e8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001d6e8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_2;
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x24);
    *param_1 = iVar1 + 0x24;
    android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + iVar1 + 0x24));
  }
  return param_1;
}
