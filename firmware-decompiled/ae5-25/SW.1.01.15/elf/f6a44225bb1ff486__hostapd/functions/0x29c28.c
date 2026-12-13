// 功能：功能未能确认；可见将 1 写入 param_1 偏移 9 处的操作。
// 名称：FUN_00029c28
// 地址：0x29c28
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00029c28(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*(char *)((int)param_1 + 0x211) == '\0') {
      if (*(int *)(*param_1 + 0x60) != 0) {
        FUN_000337a0(3,"WPA: PTK0 rekey not allowed, disconnect %02x:%02x:%02x:%02x:%02x:%02x",
                     (char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                     *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                     (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
        *(undefined1 *)(param_1 + 9) = 1;
        *(undefined2 *)((int)param_1 + 0x26) = 7;
        return;
      }
    }
    else {
      *(byte *)(param_1 + 0x84) = *(byte *)(param_1 + 0x84) ^ 1;
    }
    *(undefined1 *)((int)param_1 + 0x266) = 1;
    *(undefined1 *)((int)param_1 + 0x212) = 0;
  }
  return;
}
