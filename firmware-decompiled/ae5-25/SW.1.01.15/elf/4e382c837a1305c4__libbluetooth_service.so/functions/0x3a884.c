// 功能：实现 btSrv_getRemoteDevice：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv_getRemoteDevice、__android_log_print、abort、pstBtAddr、BTSrv_getRemoteDevice，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。
// 名称：btSrv_getRemoteDevice
// 地址：0x3a884
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getRemoteDevice(spbt::_BTAddr*, spbt::_BTRemoteDevice*) */

void __thiscall
spbt::BlueTooth::btSrv_getRemoteDevice(BlueTooth *this,_BTAddr *param_1,_BTRemoteDevice *param_2)

{
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n","BlueTooth.cpp"
                        ,"btSrv_getRemoteDevice",0x253);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btSrv_getRemoteDevice",0x255,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5]);
  BTSrv_getRemoteDevice(param_1,param_2);
  return;
}
