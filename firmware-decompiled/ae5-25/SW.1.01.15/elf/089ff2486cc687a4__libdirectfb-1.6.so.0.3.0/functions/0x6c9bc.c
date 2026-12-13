// 功能：功能未能确认；可见对 direct_stream_wait 的调用。
// 名称：FUN_0006c9bc
// 地址：0x6c9bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c9bc(int *param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0;
  uStack_c = 0;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  uVar1 = direct_stream_wait(*(undefined4 *)(*param_1 + 0x2c),1,&local_10);
  return uVar1;
}
