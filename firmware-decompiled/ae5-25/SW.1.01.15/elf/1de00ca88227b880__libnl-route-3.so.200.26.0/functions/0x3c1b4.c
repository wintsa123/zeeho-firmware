// 功能：功能未能确认；可见对 nl_object_clone 的调用。
// 名称：FUN_0003c1b4
// 地址：0x3c1b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c1b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x37c);
  iVar1 = 0;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x37c) = 0;
    iVar1 = nl_object_clone(iVar2);
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
    *(int *)(iVar2 + 0x37c) = param_2;
    *(int *)(iVar1 + 0x37c) = param_1;
  }
  *(int *)(param_1 + 0x37c) = iVar1;
  return 0;
}
