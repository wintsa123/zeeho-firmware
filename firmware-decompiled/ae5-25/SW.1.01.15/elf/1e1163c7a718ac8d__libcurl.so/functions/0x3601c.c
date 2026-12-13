// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：curl_mime_free
// 地址：0x3601c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_mime_free(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_000355b4();
  iVar1 = *(int *)(iVar1 + 4);
  while (iVar1 != 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 4);
    FUN_00035f90(iVar1);
    (*DAT_00075874)(iVar1);
    iVar1 = *(int *)(param_1 + 4);
  }
  (*DAT_00075874)(param_1);
  return;
}
