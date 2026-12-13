// 功能：功能未能确认；检查条件 *param_1 == 0xbab1e。
// 名称：curl_multi_wait
// 地址：0x39c04
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_multi_wait(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 == 0xbab1e) {
    if ((*(byte *)((int)param_1 + 0xe1) & 4) == 0) {
      if (param_4 < 0) {
        uVar1 = 10;
      }
      else {
        uVar1 = FUN_0003986c(param_1);
      }
    }
    else {
      uVar1 = 8;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
