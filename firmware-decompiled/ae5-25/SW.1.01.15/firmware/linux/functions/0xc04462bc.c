// 功能：设置 CLOCK_REALTIME：检查权限后调用 do_sys_settimeofday64 注入时间
// 名称：posix_clock_realtime_set
// 地址：0xc04462bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_clock_realtime_set(undefined4 param_1,int *param_2)

{
  int *piVar2;
  undefined4 uVar1;
  int iStack_18;
  int iStack_14;
  uint uStack_10;

  piVar2 = (int *)(undefined1 *)0x0;
  if (param_2 != (int *)0x0) {
    iStack_18 = *param_2;
    if ((iStack_18 < 0) || (uStack_10 = param_2[1], 999999999 < uStack_10)) {
      return 0xffffffea;
    }
    iStack_14 = iStack_18 >> 0x1f;
    piVar2 = &iStack_18;
  }
  uVar1 = do_sys_settimeofday64(piVar2,0);
  return uVar1;
}
