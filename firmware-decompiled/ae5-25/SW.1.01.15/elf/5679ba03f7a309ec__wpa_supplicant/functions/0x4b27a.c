// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0004b27a
// 地址：0x4b27a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b27a(int *param_1)

{
  undefined4 *__ptr;

  __ptr = *(undefined4 **)(*param_1 + 0x18);
  FUN_000204c8(2,
               "P2P: Free Action frame radio work @%p (freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x src=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x wait_time=%u)"
               ,*param_1,*__ptr,*(undefined1 *)(__ptr + 1),*(undefined1 *)((int)__ptr + 5),
               *(undefined1 *)((int)__ptr + 6),*(undefined1 *)((int)__ptr + 7),
               *(undefined1 *)(__ptr + 2),*(undefined1 *)((int)__ptr + 9),
               *(undefined1 *)((int)__ptr + 10),*(undefined1 *)((int)__ptr + 0xb),
               *(undefined1 *)(__ptr + 3),*(undefined1 *)((int)__ptr + 0xd),
               *(undefined1 *)((int)__ptr + 0xe),*(undefined1 *)((int)__ptr + 0xf),
               *(undefined1 *)(__ptr + 4),*(undefined1 *)((int)__ptr + 0x11),
               *(undefined1 *)((int)__ptr + 0x12),*(undefined1 *)((int)__ptr + 0x13),
               *(undefined1 *)(__ptr + 5),*(undefined1 *)((int)__ptr + 0x15),__ptr[7]);
  FUN_00020888(2,"P2P: Freeing pending Action frame",__ptr + 8,__ptr[6]);
  free(__ptr);
  *(undefined4 *)(*param_1 + 0x18) = 0;
  FUN_000cac20();
  *param_1 = 0;
  return;
}
