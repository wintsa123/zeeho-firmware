// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_malloc 的调用。
// 名称：UI_add_verify_string
// 地址：0x2174f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_add_verify_string
              (UI *ui,char *prompt,int flags,char *result_buf,int minsize,int maxsize,char *test_buf
              )

{
  undefined4 *data;
  int iVar1;
  _STACK *st;

  if (prompt == (char *)0x0) {
    ERR_put_error(0x28,0x6d,0x43,"ui_lib.c",0x8f);
    iVar1 = -1;
  }
  else if (result_buf == (char *)0x0) {
    ERR_put_error(0x28,0x6d,0x69,"ui_lib.c",0x92);
    iVar1 = -1;
  }
  else {
    data = CRYPTO_malloc(0x20,"ui_lib.c",0x93);
    iVar1 = -1;
    if (data != (undefined4 *)0x0) {
      st = *(_STACK **)(ui + 4);
      data[1] = prompt;
      data[2] = flags;
      data[3] = result_buf;
      data[7] = 0;
      *data = 2;
      if (st == (_STACK *)0x0) {
        st = sk_new_null();
        *(_STACK **)(ui + 4) = st;
        if (st == (_STACK *)0x0) {
          FUN_00217184(data);
          return -1;
        }
      }
      data[4] = minsize;
      data[5] = maxsize;
      data[6] = test_buf;
      iVar1 = sk_push(st,data);
      if (iVar1 < 1) {
        iVar1 = iVar1 + -1;
      }
    }
  }
  return iVar1;
}
