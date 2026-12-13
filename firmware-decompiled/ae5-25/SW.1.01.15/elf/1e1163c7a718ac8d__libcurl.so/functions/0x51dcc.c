// 功能：功能未能确认；可见对 curl_maprintf 的调用。
// 名称：FUN_00051dcc
// 地址：0x51dcc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00051dcc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;

  if (param_2 == 0 || param_3 == 0) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      pcVar2 = "%s@%s";
      param_2 = param_3;
    }
    else {
      pcVar2 = "%s/%s";
    }
  }
  else {
    pcVar2 = "%s/%s@%s";
  }
  uVar1 = curl_maprintf(pcVar2,param_1,param_2,param_3);
  return uVar1;
}
