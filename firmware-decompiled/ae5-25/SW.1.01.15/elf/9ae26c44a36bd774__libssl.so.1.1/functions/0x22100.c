// 功能：功能未能确认；可见对 BIO_get_data、BIO_callback_ctrl 的调用。
// 名称：FUN_00022100
// 地址：0x22100
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long FUN_00022100(undefined4 param_1,int param_2,fp *param_3)

{
  long lVar1;
  int *piVar2;

  piVar2 = (int *)BIO_get_data();
  if (param_2 == 0xe) {
    lVar1 = BIO_callback_ctrl(*(BIO **)(*piVar2 + 8),0xe,param_3);
    return lVar1;
  }
  return 0;
}
