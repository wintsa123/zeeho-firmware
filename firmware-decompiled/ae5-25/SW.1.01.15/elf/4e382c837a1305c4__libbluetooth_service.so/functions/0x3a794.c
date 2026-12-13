// 功能：功能未能确认；可见对 __android_log_print、abort 的调用。
// 名称：btSrv_getBtModuleName
// 地址：0x3a794
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getBtModuleName(char const**) */

void spbt::BlueTooth::btSrv_getBtModuleName(char **param_1)

{
  undefined4 *in_r1;

  if (in_r1 == (undefined4 *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n","BlueTooth.cpp"
                        ,"btSrv_getBtModuleName",0x46c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *in_r1 = 0;
  return;
}
