// 功能：功能未能确认；检查 uVar4 与掩码 6 按位与的结果是否为零。
// 名称：FUN_00047f60
// 地址：0x47f60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00047f60(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;

  if ((param_1 == 0) || (param_2 == 0)) {
    return -1;
  }
  uVar4 = *(uint *)(param_2 + 0x70);
  *(uint *)(param_2 + 0x70) = param_3 | uVar4;
  if ((uVar4 & 6) != 0) {
    FUN_000204c8(2,"RSN: IBSS Authenticator already started for peer %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    return 0;
  }
  FUN_000204c8(2,
               "RSN: Starting IBSS Authenticator for now-authenticated peer %02x:%02x:%02x:%02x:%02x:%02x"
               ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  puVar2 = (undefined4 *)(param_1 + 4);
  iVar1 = FUN_000a789c(*puVar2,param_2 + 8,0);
  *(int *)(param_2 + 0x6c) = iVar1;
  if (iVar1 == 0) {
    pcVar3 = "AUTH: wpa_auth_sta_init() failed";
  }
  else {
    iVar1 = FUN_000aa542(*puVar2,iVar1,0,&DAT_0010624a,0x16,0,0,0,0,0,0);
    if (iVar1 == 0) {
      iVar1 = FUN_000a9e44(*(undefined4 *)(param_2 + 0x6c),1);
      if (iVar1 == 0) {
        iVar1 = FUN_000a95cc(*puVar2,*(undefined4 *)(param_2 + 0x6c));
        return -(uint)(iVar1 != 0);
      }
      return -1;
    }
    pcVar3 = "AUTH: wpa_validate_wpa_ie() failed";
  }
  FUN_000204c8(2,pcVar3);
  return -1;
}
