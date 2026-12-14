// 功能：实现 xmitframe_hiq_filter：处理相关业务逻辑；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_xmit.c"，根据条件分支处理，读写参数对象字段。
// 名称：xmitframe_hiq_filter
// 地址：0x5873c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1
xmitframe_hiq_filter(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;

  if (*(char *)(*(int *)(param_1 + 0xd4) + 0x2e82) == '\x01') {
    uVar2 = 1;
  }
  else {
    cVar1 = *(char *)(*(int *)(param_1 + 0xd4) + 0x2f49);
    if (cVar1 == '\x01') {
      if (*(short *)(param_1 + 0xc) == -0x7772 || *(short *)(param_1 + 0xc) == 0x806) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
        if (*(char *)(param_1 + 0xb) != '\0') {
          uVar2 = 1;
        }
      }
    }
    else {
      uVar2 = 1;
      if (cVar1 != '\0') {
        if (cVar1 == '\x02') {
          uVar2 = 0;
        }
        else {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_xmit.c",0x1505,param_1,cVar1,
                             param_4);
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}
