// 功能：功能未能确认；可见对 rtc_read_time、sprintf 的调用。
// 名称：date_show
// 地址：0xc05eb280
// 组件：Linux
// 反编译器：Ghidra 12.2

void date_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined1 auStack_34 [12];
  int iStack_28;
  int iStack_24;
  int iStack_20;

  iVar1 = rtc_read_time(param_1,auStack_34);
  if (iVar1 == 0) {
    sprintf(param_3,"%04d-%02d-%02d\n",iStack_20 + 0x76c,iStack_24 + 1,iStack_28);
    return;
  }
  return;
}
