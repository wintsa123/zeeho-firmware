// 功能：功能未能确认；可见对 rtc_read_offset、sprintf 的调用。
// 名称：offset_show
// 地址：0xc05eb204
// 组件：Linux
// 反编译器：Ghidra 12.2

void offset_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  long lStack_c;

  iVar1 = rtc_read_offset(param_1,&lStack_c);
  if (iVar1 == 0) {
    sprintf(param_3,"%ld\n",lStack_c);
    return;
  }
  return;
}
