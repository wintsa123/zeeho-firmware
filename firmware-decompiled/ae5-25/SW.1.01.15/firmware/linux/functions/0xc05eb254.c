// 功能：功能未能确认；可见对 rtc_read_time、sprintf 的调用。
// 名称：time_show
// 地址：0xc05eb254
// 组件：Linux
// 反编译器：Ghidra 12.2

void time_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar1 = rtc_read_time(param_1,&iStack_34);
  if (iVar1 == 0) {
    sprintf(param_3,"%02d:%02d:%02d\n",iStack_2c,iStack_30,iStack_34);
    return;
  }
  return;
}
