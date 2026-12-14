// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004edf8、FUN_0004eea4、FUN_000c29f0、FUN_0001fc60、FUN_00020ae4，使用字符串 "CTRL-EVENT-STATE-CHANGE id=%d state=%d BSSID=…"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_0001df6c
// 地址：0x1df6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001df6c(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;

  if (*(int *)(param_1 + 0xac4) == 0) {
    if (param_2 == 9) {
      FUN_0004edf8();
    }
    else if ((5 < param_3) && (param_2 < 6)) {
      FUN_0004eea4();
    }
    FUN_000c29f0(param_1);
    iVar8 = *(int *)(param_1 + 0xf4);
    if (iVar8 == 0) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = *(undefined4 *)(iVar8 + 8);
    }
    uVar1 = *(undefined1 *)(param_1 + 0xdc);
    uVar2 = *(undefined1 *)(param_1 + 0xdd);
    uVar3 = *(undefined1 *)(param_1 + 0xde);
    uVar4 = *(undefined1 *)(param_1 + 0xdf);
    uVar5 = *(undefined1 *)(param_1 + 0xe0);
    uVar6 = *(undefined1 *)(param_1 + 0xe1);
    if ((iVar8 == 0) || (*(int *)(iVar8 + 0x10) == 0)) {
      puVar7 = &DAT_00157976;
    }
    else {
      puVar7 = (undefined *)FUN_0001fc60(*(int *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
    }
    FUN_00020ae4(param_1,3,
                 "CTRL-EVENT-STATE-CHANGE id=%d state=%d BSSID=%02x:%02x:%02x:%02x:%02x:%02x SSID=%s"
                 ,uVar9,param_2,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,puVar7);
  }
  return;
}
