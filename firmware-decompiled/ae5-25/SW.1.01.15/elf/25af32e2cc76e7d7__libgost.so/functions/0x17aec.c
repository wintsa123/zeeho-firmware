// 功能：功能未能确认；可见对 gostcrypt 的调用。
// 名称：gost_enc
// 地址：0x17aec
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void gost_enc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_4 < 1) {
    return;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    gostcrypt(param_1,param_2,param_3);
    param_2 = param_2 + 8;
    param_3 = param_3 + 8;
  } while (iVar1 != param_4);
  return;
}
