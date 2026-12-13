// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x1b0 处的操作。
// 名称：FUN_0003d94c
// 地址：0x3d94c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d94c(int param_1,int param_2)

{
  undefined1 uVar1;

  if (*(int *)(param_1 + 200) == 0) {
    FUN_000204c8(2,"TDLS: No supported WMM capabilities received");
  }
  else {
    if (*(uint *)(param_1 + 0xcc) < 7) {
      FUN_000204c8(2,"TDLS: Invalid supported WMM capabilities received");
      return 0xffffffff;
    }
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 200) + 6);
    *(undefined1 *)(param_2 + 0x1b0) = 1;
    *(undefined1 *)(param_2 + 0x194) = uVar1;
    FUN_000204c8(2,"TDLS: Peer WMM QOS Info 0x%x");
  }
  return 0;
}
