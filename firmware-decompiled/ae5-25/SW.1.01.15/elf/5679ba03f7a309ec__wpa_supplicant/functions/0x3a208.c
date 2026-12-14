// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f8fc、FUN_00030d0c、FUN_000204c8、FUN_00020a34、FUN_000c7970，使用字符串 "DPP: Sending out pending authentication respo…"，并访问全局量 DAT_000ff335，根据条件分支处理。
// 名称：FUN_0003a208
// 地址：0x3a208
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a208(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xf88);
  iVar1 = FUN_0002f8fc(*(undefined4 *)(param_1 + 0xf84));
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x40) != 0)) &&
       (iVar2 = FUN_00030d0c(iVar4,iVar1), iVar2 == 1)) {
      FUN_000204c8(2,"DPP: Sending out pending authentication response");
      FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                   *(undefined1 *)(iVar4 + 0x58),*(undefined1 *)(iVar4 + 0x59),
                   *(undefined1 *)(iVar4 + 0x5a),*(undefined1 *)(iVar4 + 0x5b),
                   *(undefined1 *)(iVar4 + 0x5c),*(undefined1 *)(iVar4 + 0x5d),
                   *(undefined4 *)(iVar4 + 0x180),1);
      FUN_000c7970(param_1,*(undefined4 *)(iVar4 + 0x180),iVar4 + 0x58,param_1 + 0x44,&DAT_000ff335,
                   *(undefined4 *)(*(int *)(iVar4 + 0xf4) + 8),
                   *(undefined4 *)(*(int *)(iVar4 + 0xf4) + 4),500,0x3aba5,0);
    }
    FUN_00038faa(*(undefined4 *)(param_1 + 0xf84),iVar1);
    uVar3 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar3;
}
