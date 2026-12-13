// 功能：功能未能确认；可见对 _rtw_memcmp 的调用。
// 名称：dvobj_get_adapter_by_addr
// 地址：0x41ef4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 dvobj_get_adapter_by_addr(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_1 + 0xfc) == '\0') {
    return 0;
  }
  iVar1 = _rtw_memcmp(*(int *)(param_1 + 0xf8) + 0x4760,param_2,6);
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0xfc) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0xf8);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
