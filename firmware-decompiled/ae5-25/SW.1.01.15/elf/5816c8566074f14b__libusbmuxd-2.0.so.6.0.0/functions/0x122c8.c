// 功能：功能未能确认；可见对 strlen、memmove 的调用。
// 名称：FUN_000122c8
// 地址：0x122c8
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void FUN_000122c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  sVar1 = strlen((char *)(param_1 + 2));
  if (sVar1 == 0x18) {
    memmove((void *)((int)param_1 + 0x11),param_1 + 4,0x11);
    *(undefined1 *)(param_1 + 4) = 0x2d;
  }
  iVar2 = strcasecmp((char *)(param_1 + 2),"ffffffffffffffffffffffffffffffffffffffff");
  if (iVar2 == 0) {
    sprintf((char *)(param_1 + 10),"%08x",*param_1,param_4);
    return;
  }
  return;
}
