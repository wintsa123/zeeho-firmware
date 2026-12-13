// 功能：功能未能确认；可见对 inet_ntop、curl_msnprintf 的调用。
// 名称：FUN_0001e650
// 地址：0x1e650
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e650(short *param_1,uint param_2,char *param_3,uint *param_4)

{
  short sVar1;
  int *piVar2;
  char *pcVar3;

  sVar1 = *param_1;
  if (sVar1 == 2) {
    pcVar3 = inet_ntop(2,param_1 + 2,param_3,0x2e);
  }
  else {
    if (sVar1 != 10) {
      if (sVar1 == 1) {
        if (param_2 < 3) {
          *param_3 = '\0';
        }
        else {
          curl_msnprintf(param_3,0x2e,"%s",param_1 + 1);
        }
        *param_4 = 0;
        return 1;
      }
      goto LAB_0001e666;
    }
    pcVar3 = inet_ntop(10,param_1 + 4,param_3,0x2e);
  }
  if (pcVar3 != (char *)0x0) {
    *param_4 = ((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8);
    return 1;
  }
LAB_0001e666:
  *param_3 = '\0';
  *param_4 = 0;
  piVar2 = __errno_location();
  *piVar2 = 0x61;
  return 0;
}
