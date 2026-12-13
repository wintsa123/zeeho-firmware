// 功能：功能未能确认；可见对 rtw_secmicappendbyte 的调用。
// 名称：rtw_secmicappend
// 地址：0x155ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_secmicappend(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar2;
  undefined1 *puVar1;

  if (param_3 == 0) {
    return;
  }
  puVar2 = param_2;
  do {
    puVar1 = puVar2 + 1;
    rtw_secmicappendbyte(param_1,*puVar2);
    puVar2 = puVar1;
  } while (param_2 + param_3 != puVar1);
  return;
}
