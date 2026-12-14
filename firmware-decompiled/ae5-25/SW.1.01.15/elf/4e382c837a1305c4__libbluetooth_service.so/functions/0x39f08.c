// 功能：实现 btSrv_removeBond_lib：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv_removeBond_lib、__android_log_print、pstBtAddr、BTSrv_removeBond，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btSrv_removeBond_lib
// 地址：0x39f08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_removeBond_lib(spbt::_BTAddr*) */

void __thiscall spbt::BlueTooth::btSrv_removeBond_lib(BlueTooth *this,_BTAddr *param_1)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btSrv_removeBond_lib",0x366,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5]);
  BTSrv_removeBond(param_1);
  return;
}
