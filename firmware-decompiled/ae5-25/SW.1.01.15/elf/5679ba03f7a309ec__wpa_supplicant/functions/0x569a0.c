// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_000569a0
// 地址：0x569a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000569a0(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    FUN_00054846(param_1,"No pending Group Formation - ignore WPS registration success notification"
                );
    return;
  }
  iVar1 = memcmp(param_2,(void *)(iVar2 + 0x1d2),6);
  if (iVar1 == 0) {
    FUN_00054846(param_1,"Group Formation completed successfully with %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_00054a40(param_1);
    FUN_00054886(param_1,0);
    return;
  }
  FUN_00054846(param_1,
               "Ignore WPS registration success notification for %02x:%02x:%02x:%02x:%02x:%02x (GO Negotiation peer %02x:%02x:%02x:%02x:%02x:%02x)"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
               *(undefined1 *)(iVar2 + 0x1d2),*(undefined1 *)(iVar2 + 0x1d3),
               *(undefined1 *)(iVar2 + 0x1d4),*(undefined1 *)(iVar2 + 0x1d5),
               *(undefined1 *)(iVar2 + 0x1d6),*(undefined1 *)(iVar2 + 0x1d7));
  return;
}
