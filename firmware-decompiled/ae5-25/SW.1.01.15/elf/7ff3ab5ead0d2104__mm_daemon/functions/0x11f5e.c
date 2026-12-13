// 功能：功能未能确认；可见对 operator_new、printf 的调用。
// 名称：FUN_00011f5e
// 地址：0x11f5e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00011f5e(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = operator_new(0x18);
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[4] = 0;
  puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  FUN_000121de(puVar1);
  *(undefined4 **)(param_1 + 0xac) = puVar1;
  pvVar2 = operator_new(0x18);
  FUN_00012266(pvVar2,param_1);
  *(void **)(param_1 + 0xb4) = pvVar2;
  pvVar2 = operator_new(0x20);
  FUN_0001284c(pvVar2,*(undefined4 *)(param_1 + 0xb4),param_1);
  *(void **)(param_1 + 0xb0) = pvVar2;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DONE\n","mm_daemon.cpp","initialize",0x46);
  }
  return 1;
}
