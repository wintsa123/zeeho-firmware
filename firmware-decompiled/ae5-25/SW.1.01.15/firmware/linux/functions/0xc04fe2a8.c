// 功能：功能未能确认；可见对 fput、kfree 的调用。
// 名称：shm_release
// 地址：0xc04fe2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shm_release(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  fput(*(undefined4 *)(iVar1 + 8));
  *(undefined4 *)(param_2 + 0x78) = 0;
  kfree(iVar1);
  return 0;
}
