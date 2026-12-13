// 功能：功能未能确认；可见对 direct_mutex_lock、direct_stream_read 的调用。
// 名称：FUN_0006caac
// 地址：0x6caac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006caac(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (param_2 == 0 || param_3 == 0) {
      return 0x192fa3b1;
    }
    direct_mutex_lock(iVar2 + 0x30);
    uVar1 = direct_stream_read(*(undefined4 *)(iVar2 + 0x2c),param_2,param_3,param_4);
    direct_mutex_unlock(iVar2 + 0x30);
  }
  return uVar1;
}
