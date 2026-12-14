// 功能：实现 rtk_notify_btoperation_to_wifi：处理相关业务逻辑；调用 FUN_0001b100、memcpy、udpsocket_send、btcoex_chr_send，使用字符串 "btoperation, opration is 0x%x, append_data_le…"，根据条件分支处理，包含循环遍历。
// 名称：rtk_notify_btoperation_to_wifi
// 地址：0x1cad4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_notify_btoperation_to_wifi(undefined4 param_1,size_t param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  undefined4 local_2c;

  uVar2 = param_2 + 3 & 0xff;
  iVar1 = -(uVar2 + 10 & 0x1f8);
  if (rtk_prof[0xd8] != '\0') {
    iVar5 = uVar2 + 3;
    auStack_30[iVar1 + 2] = (char)(param_2 + 3);
    auStack_30[iVar1 + 1] = 0xfd;
    auStack_30[iVar1 + 3] = (char)param_1;
    auStack_30[iVar1 + 4] = (char)param_2;
    auStack_30[iVar1] = 2;
    if (param_2 == 0) {
      FUN_0001b100("btoperation, opration is 0x%x, append_data_length is 0x%x",param_1);
    }
    else {
      local_2c = param_3;
      memcpy(auStack_30 + iVar1 + 5,param_3,param_2);
      FUN_0001b100("btoperation, opration is 0x%x, append_data_length is 0x%x",param_1,param_2);
      puVar4 = (undefined1 *)((int)local_2c + -1);
      puVar3 = (undefined1 *)((int)local_2c + (param_2 - 1 & 0xff));
      do {
        puVar4 = puVar4 + 1;
        FUN_0001b100("append data is 0x%x",*puVar4);
      } while (puVar3 != puVar4);
    }
    if (0 < (int)rtk_prof._196_4_) {
      udpsocket_send(auStack_30 + iVar1,iVar5);
      return;
    }
    if (0 < (int)rtk_prof._192_4_) {
      btcoex_chr_send(auStack_30 + iVar1,iVar5);
    }
  }
  return;
}
