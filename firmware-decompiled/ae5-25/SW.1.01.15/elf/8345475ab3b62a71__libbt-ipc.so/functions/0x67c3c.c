// 功能：功能未能确认；可见将 0 写入 DAT_00162e18 的操作。
// 名称：FUN_00067c3c
// 地址：0x67c3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00067c3c(int param_1)

{
  if ((DAT_00162e18 != 0) && (param_1 == 0x11 || param_1 == 0x1f)) {
    switch(*(undefined4 *)(DAT_00162e18 + 0x28)) {
    case 0:
      goto switchD_00067c52_caseD_0;
    case 1:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 0;
      break;
    case 2:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 1;
      break;
    case 3:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 2;
      break;
    case 4:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 3;
      break;
    case 5:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 4;
      break;
    case 6:
      *(undefined1 *)(DAT_00162e18 + 0x39) = 1;
      *(undefined4 *)(DAT_00162e18 + 0x28) = 1;
      *(undefined4 *)(DAT_00162e18 + 0x150) = 0x18;
      break;
    case 7:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 6;
    }
    *(undefined1 *)(DAT_00162e18 + 599) = 1;
    DAT_00162e18 = 0;
  }
switchD_00067c52_caseD_0:
  return;
}
