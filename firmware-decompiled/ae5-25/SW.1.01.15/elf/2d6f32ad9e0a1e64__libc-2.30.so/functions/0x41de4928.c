// 功能：功能未能确认；函数体调用了 FUN_41d88d10。
// 名称：times
// 地址：0x41de4928
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

clock_t times(tms *__buffer)

{
  uint uVar1;
  undefined4 in_r1;
  undefined4 *extraout_r2;

  uVar1 = FUN_41d88d10(__buffer,in_r1,__buffer);
  if (0xfffff000 < uVar1) {
    if (extraout_r2 == (undefined4 *)0x0 || uVar1 != 0xfffffff2) {
      if (uVar1 == 0xffffffff) {
        uVar1 = 0;
      }
    }
    else {
      *extraout_r2 = *extraout_r2;
      extraout_r2[1] = extraout_r2[1];
      extraout_r2[2] = extraout_r2[2];
      uVar1 = 0xfffffff2;
      extraout_r2[3] = extraout_r2[3];
    }
  }
  return uVar1;
}
