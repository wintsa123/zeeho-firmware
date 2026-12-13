// 功能：功能未能确认；可见对 curl_maprintf 的调用。
// 名称：FUN_00051874
// 地址：0x51874
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00051874(void)

{
  int iVar1;
  int in_stack_00000004;
  undefined4 in_stack_00000008;

  (*DAT_00075874)(*(undefined4 *)(in_stack_00000004 + 0x10));
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000004 + 0xc) = 0;
  iVar1 = curl_maprintf(&DAT_000619d0,0,0,0,0,6,0x82,8,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
                        &DAT_00061b48,&DAT_00061b48);
  if (iVar1 == 0) {
    return 0x1b;
  }
  FUN_00019d10(in_stack_00000008,iVar1,0x20,curl_free);
  return 0;
}
