// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000d3dec
// 地址：0xd3dec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d3dec(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *__ptr;
  undefined4 *puVar3;
  void *pvVar4;
  int local_20;
  int local_1c;

  if (param_1 != 0) {
    __ptr = *(undefined4 **)(param_1 + 0x21c);
    FUN_00024f92(&local_20);
    puVar3 = (undefined4 *)0x0;
    while (__ptr != (void *)0x0) {
      iVar1 = local_20 - __ptr[4];
      pvVar4 = (void *)*__ptr;
      pcVar2 = (char *)(local_1c - __ptr[5]);
      if ((int)pcVar2 < 0) {
        iVar1 = iVar1 + -1;
        pcVar2 = "s.tmp" + (int)(pcVar2 + 1);
      }
      if ((__ptr[6] + 0xe10 < iVar1) || ((__ptr[6] + 0xe10 == iVar1 && (0 < (int)pcVar2)))) {
        if (puVar3 == (undefined4 *)0x0) {
          *(void **)(param_1 + 0x21c) = pvVar4;
        }
        else {
          *puVar3 = pvVar4;
        }
        FUN_000204c8(3,"Removed BSSID %02x:%02x:%02x:%02x:%02x:%02x from ignore list (expired)",
                     *(undefined1 *)(__ptr + 1),*(undefined1 *)((int)__ptr + 5),
                     *(undefined1 *)((int)__ptr + 6),*(undefined1 *)((int)__ptr + 7),
                     *(undefined1 *)(__ptr + 2),*(undefined1 *)((int)__ptr + 9));
        free(__ptr);
      }
      else {
        puVar3 = __ptr;
      }
      __ptr = pvVar4;
    }
  }
  return;
}
