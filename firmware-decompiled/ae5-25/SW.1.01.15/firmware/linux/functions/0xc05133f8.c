// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：crypto_get_session_by_sid
// 地址：0xc05133f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_get_session_by_sid(int *param_1,int param_2)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  mutex_lock(param_1 + 2);
  piVar1 = (int *)*param_1;
  do {
    if (param_1 == piVar1) {
      piVar1 = (int *)0x0;
LAB_c0513428:
      mutex_unlock(param_1 + 2);
      return (int)piVar1;
    }
    if (piVar1[0x20] == param_2) {
      mutex_lock(piVar1 + 2);
      goto LAB_c0513428;
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}
