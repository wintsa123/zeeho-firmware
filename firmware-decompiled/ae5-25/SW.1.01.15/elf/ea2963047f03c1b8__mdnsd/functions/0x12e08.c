// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00012e08
// 地址：0x12e08
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00012e08(uint param_1)

{
  int iVar1;
  uint uVar2;
  void *__ptr;

  __ptr = DAT_0007aadc;
  while( true ) {
    if (__ptr == (void *)0x0) {
      return 0xfffefffe;
    }
    if (*(uint *)((int)__ptr + 8) == param_1) break;
    __ptr = *(void **)((int)__ptr + 0xc);
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = param_1 + 0x1f;
  }
  iVar1 = ((int)uVar2 >> 5) * 4;
  uVar2 = param_1 & 0x1f;
  if (-1 < (int)-param_1) {
    uVar2 = -(-param_1 & 0x1f);
  }
  *(uint *)(&DAT_0007ab80 + iVar1) = *(uint *)(&DAT_0007ab80 + iVar1) & ~(1 << (uVar2 & 0xff));
  FUN_0003cf04(&DAT_0007aadc,__ptr);
  free(__ptr);
  FUN_00011972();
  return 0;
}
