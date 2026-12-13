// 功能：功能未能确认；可见对 curl_url_cleanup 的调用。
// 名称：curl_url_dup
// 地址：0x4f7fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * curl_url_dup(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*DAT_00075880)(0x2c,1);
  if (piVar1 != (int *)0x0) {
    if (*param_1 != 0) {
      iVar2 = (*DAT_0007587c)();
      *piVar1 = iVar2;
      if (iVar2 == 0) goto LAB_0004f8b6;
    }
    if (param_1[1] != 0) {
      iVar2 = (*DAT_0007587c)();
      piVar1[1] = iVar2;
      if (iVar2 == 0) goto LAB_0004f8b6;
    }
    if (param_1[2] != 0) {
      iVar2 = (*DAT_0007587c)();
      piVar1[2] = iVar2;
      if (iVar2 == 0) goto LAB_0004f8b6;
    }
    if (param_1[3] != 0) {
      iVar2 = (*DAT_0007587c)();
      piVar1[3] = iVar2;
      if (iVar2 == 0) goto LAB_0004f8b6;
    }
    if (param_1[4] != 0) {
      iVar2 = (*DAT_0007587c)();
      piVar1[4] = iVar2;
      if (iVar2 == 0) goto LAB_0004f8b6;
    }
    if (param_1[6] != 0) {
      iVar2 = (*DAT_0007587c)();
      piVar1[6] = iVar2;
      if (iVar2 == 0) goto LAB_0004f8b6;
    }
    if (param_1[7] != 0) {
      iVar2 = (*DAT_0007587c)();
      piVar1[7] = iVar2;
      if (iVar2 == 0) goto LAB_0004f8b6;
    }
    if (param_1[8] != 0) {
      iVar2 = (*DAT_0007587c)();
      piVar1[8] = iVar2;
      if (iVar2 == 0) goto LAB_0004f8b6;
    }
    if (param_1[9] != 0) {
      iVar2 = (*DAT_0007587c)();
      piVar1[9] = iVar2;
      if (iVar2 == 0) {
LAB_0004f8b6:
        curl_url_cleanup(piVar1);
        return (int *)0x0;
      }
    }
    piVar1[10] = param_1[10];
  }
  return piVar1;
}
