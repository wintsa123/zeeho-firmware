// 功能：功能未能确认；可见对 sigaction、__errno_location 的调用。
// 名称：FUN_4157868a
// 地址：0x4157868a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

longlong FUN_4157868a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  longlong lVar3;
  _union_1051 local_ac;
  undefined1 auStack_a8 [136];

  uVar2 = *(undefined4 *)(param_1 + 0xd0);
  if (DAT_4178d7a0 == 0) {
    memset(auStack_a8,0,0x88);
    local_ac.sa_handler = (__sighandler_t)0x1;
    sigaction(0xd,(sigaction *)&local_ac,(sigaction *)0x0);
    DAT_4178d7a0 = 1;
  }
  lVar3 = FUN_415783ce(uVar2,param_2,param_3,param_4);
  if (lVar3 == -1) {
    piVar1 = __errno_location();
    lVar3 = CONCAT44(-(uint)((*piVar1 != 0xb) != 0),-(uint)(*piVar1 != 0xb));
  }
  return lVar3;
}
