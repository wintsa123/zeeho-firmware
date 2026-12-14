// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f690、FUN_00020e90、FUN_000204c8、FUN_00022db8、FUN_000233b0，使用字符串 "AP does not support MSCS - could not send MSC…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002344a
// 地址：0x2344a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002344a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  if (*(int *)(param_1 + 0x1c0) != 9) {
    return 0;
  }
  if (*(int *)(param_1 + 0xf4) == 0) {
    return 0;
  }
  iVar1 = FUN_0001f690(*(undefined4 *)(param_1 + 0xfc),0x55,param_3,9,param_1,param_2,param_3,
                       param_4);
  if (iVar1 == 0) {
    pcVar3 = "AP does not support MSCS - could not send MSCS Req";
  }
  else {
    if ((*(char *)(param_1 + 0x10ac) != '\0') || (*(int *)(param_1 + 0x1068) == 0)) {
      iVar1 = FUN_00020e90(*(int *)(param_1 + 0x10a4) + 0x10);
      if (iVar1 == 0) {
        FUN_000204c8(5,"Failed to allocate MSCS req");
        return -1;
      }
      FUN_00022db8(iVar1,0x13);
      FUN_00022db8(iVar1,4);
      *(char *)(param_1 + 0x1064) = *(char *)(param_1 + 0x1064) + '\x01';
      FUN_00022db8(iVar1);
      FUN_000233b0(param_1 + 0x1064,iVar1);
      FUN_00022e08(1,"MSCS Request",iVar1);
      iVar2 = FUN_000232c0(param_1,*(undefined4 *)(param_1 + 0x104),param_1 + 0xdc,param_1 + 0x44,
                           param_1 + 0xdc,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
      if (iVar2 < 0) {
        FUN_00020a34(param_1,3,"MSCS: Failed to send MSCS Request");
      }
      FUN_00020f40(iVar1);
      return iVar2;
    }
    pcVar3 = "MSCS: Failed to send MSCS Request: request type invalid";
  }
  FUN_00020a34(param_1,3,pcVar3);
  return -1;
}
