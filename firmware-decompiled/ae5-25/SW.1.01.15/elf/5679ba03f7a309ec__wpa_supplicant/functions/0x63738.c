// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、progress、FUN_00020a34、FUN_00063708、FUN_00066518，使用字符串 "HS 2.0: Cannot start fetch_osu - interface di…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063738
// 地址：0x63738
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00063738(int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;

  if (*(int *)(param_1 + 0x1c0) == 1) {
    pcVar2 = "HS 2.0: Cannot start fetch_osu - interface disabled";
  }
  else if (*(int *)(param_1 + 0x1c8) == 0) {
    if (*(int *)(*(int *)(param_1 + 0xcc) + 0x2c0) != 0) {
      bVar1 = *(byte *)(param_1 + 0xd18);
      if ((bVar1 & 3) != 0) {
        FUN_000204c8(2,"HS 2.0: Cannot start fetch_osu - fetch in progress (%d, %d)",bVar1 & 1,
                     (bVar1 & 3) >> 1);
        return 0xffffffff;
      }
      FUN_00020a34(param_1,3,"Starting OSU provisioning information fetch");
      *(undefined4 *)(param_1 + 0xd3c) = 0;
      *(undefined4 *)(param_1 + 0xd40) = 0;
      if (param_2 == 0) {
        FUN_00063708(param_1);
        return 0;
      }
      *(ushort *)(param_1 + 0xd18) = *(ushort *)(param_1 + 0xd18) & 0xfe9d | 0x60;
      FUN_00066518(param_1);
      return 0;
    }
    pcVar2 = "HS 2.0: Cannot start fetch_osu - osu_dir not configured";
  }
  else {
    pcVar2 = "HS 2.0: Cannot start fetch_osu - scanning";
  }
  FUN_000204c8(2,pcVar2);
  return 0xffffffff;
}
