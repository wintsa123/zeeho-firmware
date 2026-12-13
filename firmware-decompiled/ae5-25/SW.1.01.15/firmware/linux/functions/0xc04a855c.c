// 功能：功能未能确认；可见对 kfree、kvfree 的调用。
// 名称：seq_release_private
// 地址：0xc04a855c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_release_private(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x78);
  kfree(*(undefined4 *)(iVar2 + 0x48));
  *(undefined4 *)(iVar2 + 0x48) = 0;
  puVar1 = *(undefined4 **)(param_2 + 0x78);
  kvfree(*puVar1);
  kfree(puVar1);
  return 0;
}
