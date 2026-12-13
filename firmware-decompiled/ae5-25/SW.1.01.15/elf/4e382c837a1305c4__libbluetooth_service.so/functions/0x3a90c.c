// 功能：功能未能确认；可见对 __android_log_print、abort 的调用。
// 名称：btSrv_createBond
// 地址：0x3a90c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_createBond(spbt::_BTAddr*) */

void __thiscall spbt::BlueTooth::btSrv_createBond(BlueTooth *this,_BTAddr *param_1)

{
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n","BlueTooth.cpp"
                        ,"btSrv_createBond",0x263);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n","btSrv_createBond",
                      0x265,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
  BTSrv_createBond(param_1);
  return;
}
