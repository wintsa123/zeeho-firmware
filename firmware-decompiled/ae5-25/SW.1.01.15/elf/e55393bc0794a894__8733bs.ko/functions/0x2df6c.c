// 功能：实现 rtw_chset_sync_chbw：执行同步、等待或加解锁操作；调用 rtw_sync_chbw、rtw_chset_is_chbw_valid、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_e…"，并访问全局量 LAB_0002e006，根据条件分支处理。
// 名称：rtw_chset_sync_chbw
// 地址：0x2df6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_chset_sync_chbw(undefined4 param_1,undefined1 *param_2,char *param_3,undefined1 *param_4,
                        undefined1 *param_5,undefined1 *param_6,undefined1 *param_7,
                        undefined1 param_8,undefined1 param_9)

{
  char cVar1;
  int iVar2;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  char local_2a;
  undefined1 local_29 [5];

  cVar1 = *param_3;
  do {
    local_29[0] = *param_2;
    local_2b = *param_4;
    local_2c = *param_5;
    local_2d = *param_6;
    local_2e = *param_7;
    local_2a = cVar1;
    rtw_sync_chbw(local_29,&local_2a,&local_2b,&local_2c,&local_2d,&local_2e);
    iVar2 = rtw_chset_is_chbw_valid(param_1,local_29[0],local_2a,local_2b,param_8,param_9);
    if (iVar2 != 0) {
LAB_0002e006:
      *param_2 = local_29[0];
      *param_3 = local_2a;
      *param_4 = local_2b;
      *param_5 = local_2c;
      *param_6 = local_2d;
      *param_7 = local_2e;
      return;
    }
    if (cVar1 == '\0') {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x60f);
      goto LAB_0002e006;
    }
    cVar1 = cVar1 + -1;
  } while( true );
}
