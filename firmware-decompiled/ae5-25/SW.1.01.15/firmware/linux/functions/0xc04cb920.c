// 功能：功能未能确认；可见对 kvfree、kfree 的调用。
// 名称：single_release_net
// 地址：0xc04cb920
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 single_release_net(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = *(undefined4 **)(param_2 + 0x78);
  uVar2 = puVar1[0xf];
  kvfree(*puVar1);
  kfree(puVar1);
  kfree(uVar2);
  return 0;
}
