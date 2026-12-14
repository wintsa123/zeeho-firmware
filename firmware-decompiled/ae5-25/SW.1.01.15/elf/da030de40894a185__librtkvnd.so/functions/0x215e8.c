// 功能：实现 rtk_notify_btoperation_to_wifi：处理相关业务逻辑；调用 FUN_0001f620、memcpy、btcoex_chr_send、udpsocket_send、bw_debug，使用字符串 "btoperation, opration is 0x%x, append_data_le…"，并访问全局量 LAB_000216c2，根据条件分支处理。
// 名称：rtk_notify_btoperation_to_wifi
// 地址：0x215e8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_notify_btoperation_to_wifi(undefined4 param_1,size_t param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;

  uVar2 = param_2 + 3 & 0xff;
  local_2c = rtk_prof;
  iVar1 = -(uVar2 + 10 & 0x1f8);
  if (rtk_prof[0xd0] != '\0') {
    iVar6 = uVar2 + 3;
    *(char *)((int)&local_30 + iVar1 + 2) = (char)(param_2 + 3);
    *(undefined1 *)((int)&local_30 + iVar1 + 1) = 0xfd;
    *(char *)((int)&local_30 + iVar1 + 3) = (char)param_1;
    *(char *)((int)&local_2c + iVar1) = (char)param_2;
    *(undefined1 *)((int)&local_30 + iVar1) = 2;
    if (param_2 == 0) {
      FUN_0001f620("btoperation, opration is 0x%x, append_data_length is 0x%x",param_1);
      iVar3 = *(int *)(local_2c + 0xbc);
    }
    else {
      local_30 = param_3;
      memcpy((void *)((int)&local_2c + iVar1 + 1),param_3,param_2);
      FUN_0001f620("btoperation, opration is 0x%x, append_data_length is 0x%x",param_1,param_2);
      puVar5 = (undefined1 *)((int)local_30 + -1);
      puVar4 = (undefined1 *)((int)local_30 + (param_2 - 1 & 0xff));
      do {
        puVar5 = puVar5 + 1;
        FUN_0001f620("append data is 0x%x",*puVar5);
      } while (puVar4 != puVar5);
      iVar3 = *(int *)(local_2c + 0xbc);
    }
    if (iVar3 < 1) {
      if (*(int *)(local_2c + 0xb8) < 1) goto LAB_000216c2;
      iVar1 = btcoex_chr_send((int)&local_30 + iVar1,iVar6);
    }
    else {
      iVar1 = udpsocket_send((int)&local_30 + iVar1,iVar6);
    }
    if (iVar1 < 0) {
LAB_000216c2:
      bw_debug(stdout,"rtk_notify_btoperation_to_wifi: udpsocket send error");
      return;
    }
  }
  return;
}
