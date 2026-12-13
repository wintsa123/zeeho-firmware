// 功能：功能未能确认；可见对 xmlBufferWriteCHAR、xmlBufferWriteChar 的调用。
// 名称：FUN_00055a78
// 地址：0x55a78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00055a78(int param_1,int *param_2)

{
  if (param_2 == (int *)0x0 || param_1 == 0) {
    return;
  }
  do {
    xmlBufferWriteCHAR(param_1,param_2[1]);
    if (*param_2 == 0) {
      xmlBufferWriteChar(param_1,")");
      return;
    }
    xmlBufferWriteChar(param_1,&DAT_000c7e8c);
    param_2 = (int *)*param_2;
  } while (param_2 != (int *)0x0);
  return;
}
