// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：SOBJ_UnRegisterVOD
// 地址：0x1d620
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_UnRegisterVOD(void)

{
  undefined4 in_r3;

  if (DAT_00032374 == DAT_00032378) {
    DAT_00032374 = 0;
    DAT_00032378 = 0;
    return 0;
  }
  __android_log_print(6,"StreamObject","[SOBJ ERR] Un-register invalid VOD driver!!\n",DAT_00032378,
                      in_r3);
  return 0xfffffff8;
}
