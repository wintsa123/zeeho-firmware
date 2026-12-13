// 功能：功能未能确认；可见对 curl_mvaprintf 的调用。
// 名称：FUN_00036850
// 地址：0x36850
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00036850(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = curl_mvaprintf(param_2);
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar2 = FUN_00042e54(*param_1,iVar1);
  if (iVar2 == 0) {
    (*DAT_00075874)(iVar1);
    return 0x1b;
  }
  *param_1 = iVar2;
  return 0;
}
