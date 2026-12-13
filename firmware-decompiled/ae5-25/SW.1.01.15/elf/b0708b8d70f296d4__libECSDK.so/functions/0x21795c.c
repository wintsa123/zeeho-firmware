// 功能：功能未能确认；可见对 ERR_put_error、BUF_strdup 的调用。
// 名称：UI_dup_error_string
// 地址：0x21795c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_dup_error_string(UI *ui,char *text)

{
  char *pcVar1;
  undefined4 *data;
  int iVar2;
  _STACK *st;

  if (text == (char *)0x0) {
    ERR_put_error(0x28,0x6d,0x43,"ui_lib.c",0x8f);
    return -1;
  }
  pcVar1 = BUF_strdup(text);
  if (pcVar1 == (char *)0x0) {
    ERR_put_error(0x28,0x65,0x41,"ui_lib.c",0x183);
    iVar2 = -1;
  }
  else {
    data = CRYPTO_malloc(0x20,"ui_lib.c",0x93);
    iVar2 = -1;
    if (data != (undefined4 *)0x0) {
      st = *(_STACK **)(ui + 4);
      data[1] = pcVar1;
      data[7] = 1;
      data[2] = 0;
      data[3] = 0;
      *data = 5;
      if (st == (_STACK *)0x0) {
        st = sk_new_null();
        *(_STACK **)(ui + 4) = st;
        if (st == (_STACK *)0x0) {
          FUN_00217184(data);
          return -1;
        }
      }
      data[4] = 0;
      data[5] = 0;
      data[6] = 0;
      iVar2 = sk_push(st,data);
      if (iVar2 < 1) {
        iVar2 = iVar2 + -1;
      }
    }
  }
  return iVar2;
}
