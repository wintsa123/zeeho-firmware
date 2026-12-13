// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x34 处的操作。
// 名称：curl_mime_filename
// 地址：0x361bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_mime_filename(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return 0x2b;
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (param_2 != 0) {
    iVar1 = (*DAT_0007587c)(param_2);
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}
