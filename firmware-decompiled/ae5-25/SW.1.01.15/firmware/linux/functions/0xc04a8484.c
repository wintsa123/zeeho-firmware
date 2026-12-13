// 功能：功能未能确认；可见对 kvfree、kfree 的调用。
// 名称：seq_release
// 地址：0xc04a8484
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_release(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_2 + 0x78);
  kvfree(*puVar1);
  kfree(puVar1);
  return 0;
}
