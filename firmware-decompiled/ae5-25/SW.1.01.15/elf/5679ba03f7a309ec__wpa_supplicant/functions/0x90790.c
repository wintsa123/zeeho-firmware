// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_00020d64、FUN_0008b624、FUN_0008bbec、FUN_0009155a，使用字符串 "hostapd_notif_disassoc: Skip event with no ad…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090790
// 地址：0x90790
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00090790(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == (undefined1 *)0x0) {
    FUN_000204c8(2,"hostapd_notif_disassoc: Skip event with no address");
    return;
  }
  FUN_00020d64(param_1,param_2,1,2,"disassociated",param_2,param_3,param_4);
  iVar1 = FUN_0008b624(param_1,param_2);
  if (iVar1 == 0) {
    FUN_000204c8(2,"Disassociation notification for unknown STA %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  FUN_0008bbec(param_1,iVar1,0);
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffffc;
  FUN_0009155a(param_1,iVar1);
  FUN_000a9e44(*(undefined4 *)(iVar1 + 0x9c),2);
  *(undefined4 *)(iVar1 + 0x7c) = 1;
  FUN_0008e01c(*(undefined4 *)(iVar1 + 0x5c),0);
  FUN_0008c2e8(param_1,iVar1);
  return;
}
