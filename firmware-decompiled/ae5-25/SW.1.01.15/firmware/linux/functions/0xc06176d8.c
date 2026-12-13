// 功能：功能未能确认；可见对 sockfd_lookup_light、fput 的调用。
// 名称：sys_listen
// 地址：0xc06176d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_listen(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  iVar1 = sockfd_lookup_light(param_1,&uStack_18,&iStack_14);
  if (iVar1 != 0) {
    uStack_18 = 0;
    uStack_18 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x28))(iVar1,0);
    if (iStack_14 == 0) {
      return uStack_18;
    }
    fput(*(undefined4 *)(iVar1 + 0x10));
  }
  return uStack_18;
}
