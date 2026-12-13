// 功能：功能未能确认；检查函数指针 DAT_005c9214 是否为空。
// 名称：FUN_003437d8
// 地址：0x3437d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003437d8(void)

{
  int iVar1;

  if (DAT_00b19be0 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","ff_avcodec_locked","libavcodec/utils.c",0xe0b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_00b19be0 = 0;
  DAT_00a29e24 = DAT_00a29e24 + -1;
  if (DAT_005c9214 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*DAT_005c9214)(&DAT_00a29e1c,2);
  return -(uint)(iVar1 != 0);
}
