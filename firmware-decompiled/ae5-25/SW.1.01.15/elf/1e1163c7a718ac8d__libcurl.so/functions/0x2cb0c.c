// 功能：功能未能确认；可见调用方 curl_easy_duphandle。
// 名称：FUN_0002cb0c
// 地址：0x2cb0c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002cb0c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      piVar1 = (int *)piVar1[2];
      (*DAT_00075874)(*(undefined4 *)(iVar2 + 0xc));
      (*DAT_00075874)(iVar2);
    }
    (*DAT_00075874)(piVar3[4]);
    (*DAT_00075874)(piVar3);
    *param_1 = 0;
  }
  return;
}
