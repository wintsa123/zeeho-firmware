// 功能：功能未能确认；可见调用方 aacDecoder_Close。
// 名称：FUN_00099cac
// 地址：0x99cac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00099cac(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 5;
  }
  FUN_000971bc();
  *param_1 = 0;
  return 0;
}
