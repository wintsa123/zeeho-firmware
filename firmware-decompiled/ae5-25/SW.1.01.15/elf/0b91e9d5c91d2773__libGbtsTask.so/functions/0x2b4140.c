// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrUtf16StrLen
// 地址：0x2b4140
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b4176) */

void CsrUtf16StrLen(short *param_1)

{
  short sVar1;

  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    while (sVar1 != 0) {
      param_1 = param_1 + 1;
      sVar1 = *param_1;
    }
  }
  return;
}
