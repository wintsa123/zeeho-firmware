// 功能：功能未能确认；可见对 ERR_put_error、sk_num 的调用。
// 名称：UI_get0_result
// 地址：0x217e20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * UI_get0_result(UI *ui,int i)

{
  int iVar1;
  int *piVar2;

  if (i < 0) {
    ERR_put_error(0x28,0x6b,0x67,"ui_lib.c",0x1bc);
  }
  else {
    iVar1 = sk_num(*(_STACK **)(ui + 4));
    if (i < iVar1) {
      piVar2 = sk_value(*(_STACK **)(ui + 4),i);
      if ((piVar2 == (int *)0x0) || (1 < *piVar2 - 1U)) {
        return (char *)0x0;
      }
      return (char *)piVar2[3];
    }
    ERR_put_error(0x28,0x6b,0x66,"ui_lib.c",0x1c0);
  }
  return (char *)0x0;
}
