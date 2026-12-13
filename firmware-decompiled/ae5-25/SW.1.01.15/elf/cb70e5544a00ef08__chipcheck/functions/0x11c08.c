// 功能：功能未能确认；可见将 1 写入 DAT_000241e2 的操作。
// 名称：FUN_00011c08
// 地址：0x11c08
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00011c08(int param_1)

{
  ushort uVar1;

  FUN_0001134c(param_1,2);
  uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 1);
  FUN_0001134c(param_1,3);
  if (**(byte **)(param_1 + 8) == 0) {
    if (uVar1 == DAT_000241e0) {
      DAT_000241e2 = 1;
      if (uVar1 == 0xc03) {
        printf("%s :Received cc of hci reset cmd\n","Feasycom");
        DAT_00024190 = 5;
      }
    }
    else {
      printf("%s ERROR: %s: Received unexpected cc for cmd %04x, %04x of cc\n","Feasycom",
             "h5_post_hci_cc",(uint)DAT_000241e0,(uint)uVar1);
    }
  }
  else {
    printf("%s ERROR: status is %u for cmd %04x\n","Feasycom",(uint)**(byte **)(param_1 + 8),
           (uint)uVar1);
  }
  return;
}
