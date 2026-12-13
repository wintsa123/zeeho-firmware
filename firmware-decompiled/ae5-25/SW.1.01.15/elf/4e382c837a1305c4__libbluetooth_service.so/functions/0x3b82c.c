// 功能：功能未能确认；可见对 __android_log_print、abort 的调用。
// 名称：AddTimer
// 地址：0x3b82c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::AddTimer(unsigned int, void*) */

undefined4 __thiscall spbt::BlueTooth::AddTimer(BlueTooth *this,uint param_1,void *param_2)

{
  int iVar1;
  uint *puVar2;

  if (param_2 == (void *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n","BlueTooth.cpp"
                        ,"AddTimer",0x14c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __android_log_print(3,"BlueToothImpl","[%s:%d] in === interval(%d)\n","AddTimer",0x14e,param_1);
  DeleteTimer(this,param_2);
  iVar1 = 0;
  puVar2 = &DAT_0006b9e4;
  do {
    if (*puVar2 == 0) {
      *puVar2 = param_1;
      puVar2[1] = (uint)param_2;
      signal(0xe,(__sighandler_t)&LAB_0003a7d4_1);
      alarm(1);
      return 1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar1 != 10);
  return 0;
}
