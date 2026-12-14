// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020a34、FUN_0002c918、FUN_000a40a8、FUN_00020f40，使用字符串 "DPP: Authentication succeeded"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a0d7c
// 地址：0xa0d7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0d7c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  FUN_000204c8(2,"DPP: Authentication succeeded");
  FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,"DPP-AUTH-SUCCESS init=%d",param_2);
  iVar2 = *(int *)(param_1 + 0x8c0);
  if (*(int *)(iVar2 + 0x380) != 0) {
    return;
  }
  iVar1 = FUN_0002c918(iVar2,*(undefined4 *)(*(int *)(param_1 + 8) + 0x5bc),1,
                       *(undefined4 *)(*(int *)(param_1 + 8) + 0x5c0),0);
  if (iVar1 == 0) {
    FUN_000204c8(2,"DPP: No configuration request data available");
    return;
  }
  FUN_000204c8(2,"DPP: GAS request to %02x:%02x:%02x:%02x:%02x:%02x (freq %u MHz)",
               *(undefined1 *)(iVar2 + 0x58),*(undefined1 *)(iVar2 + 0x59),
               *(undefined1 *)(iVar2 + 0x5a),*(undefined1 *)(iVar2 + 0x5b),
               *(undefined1 *)(iVar2 + 0x5c),*(undefined1 *)(iVar2 + 0x5d),
               *(undefined4 *)(iVar2 + 0x180));
  iVar2 = FUN_000a40a8(*(undefined4 *)(param_1 + 0x8d4),iVar2 + 0x58,*(undefined4 *)(iVar2 + 0x180),
                       iVar1,0xa11fd,param_1);
  if (iVar2 < 0) {
    FUN_00020a34(*(undefined4 *)(param_1 + 0x528),2,"GAS: Failed to send Query Request");
    FUN_00020f40(iVar1);
    return;
  }
  FUN_000204c8(2,"DPP: GAS query started with dialog token %u");
  return;
}
