// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000c85d4、FUN_000c8524、FUN_000c861e、FUN_000c8534，使用字符串 "wi-fi_tech"，并访问全局量 LAB_0002bd12，根据条件分支处理。
// 名称：FUN_0002bcc8
// 地址：0x2bcc8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002bcc8(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00020e90(param_3 + 200);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_000c85d4(iVar1,0);
  FUN_000c8524(iVar1,"wi-fi_tech","infra");
  FUN_000c861e(iVar1);
  FUN_000c85d4(iVar1,"discovery");
  if ((*(int *)(param_2 + 0x24) == 0) || (*param_1 < 2)) {
    iVar2 = FUN_000c8534(iVar1,"ssid",param_2,*(undefined4 *)(param_2 + 0x20));
    if (iVar2 < 0) goto LAB_0002bd12;
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_0002bd4e;
    if (1 < *param_1) goto LAB_0002bd28;
  }
  else {
LAB_0002bd28:
    iVar2 = FUN_000c8578(iVar1,"ssid64",param_2,*(undefined4 *)(param_2 + 0x20));
    if (iVar2 < 0) {
LAB_0002bd12:
      FUN_00020f40(iVar1);
      return 0;
    }
  }
  if (0 < *(int *)(param_2 + 0x24)) {
    FUN_000c861e(iVar1);
    FUN_000c8514(iVar1,"ssid_charset",*(undefined4 *)(param_2 + 0x24));
  }
LAB_0002bd4e:
  FUN_000c85f4(iVar1);
  FUN_000c861e(iVar1);
  return iVar1;
}
