// 功能：功能未能确认；可见调用方 xmlSAX2StartDocument。
// 名称：FUN_0009ae68
// 地址：0x9ae68
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009ae68(int *param_1,undefined4 param_2)

{
  code *pcVar1;

  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0x58), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1[1],"%s: out of memory\n",param_2);
    }
    param_1[0x15] = 2;
    param_1[0x2b] = -1;
    param_1[0x35] = 1;
  }
  return;
}
