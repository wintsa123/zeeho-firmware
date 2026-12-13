// 功能：功能未能确认；可见对 __android_log_print、BTRfcommMgr_connect 的调用。
// 名称：btRfcommMgr_connect
// 地址：0x21890
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btRfcommMgr_connect(spbt::_BTAddr*, unsigned char*, int) */

undefined4 __thiscall
spbt::RG440_BlueTooth::btRfcommMgr_connect
          (RG440_BlueTooth *this,_BTAddr *param_1,uchar *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  __android_log_print(4,"RG440_BlueTooth","[%s:%d] uuid length:%d\n","btRfcommMgr_connect",0x3db,
                      param_3);
  iVar2 = (**(code **)(*(int *)this + 0x370))(this,param_1,param_2,param_3);
  if (iVar2 == 0) {
    uVar1 = BTRfcommMgr_connect(param_1,param_2,param_3);
    return uVar1;
  }
  __android_log_print(3,"RG440_BlueTooth",
                      "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) rfcomm profile is connected.So return.\n"
                      ,"btRfcommMgr_connect",0x3df,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5]);
  return 0;
}
