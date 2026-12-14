// 功能：实现 btSppMgr_sendData：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::btSppMgr_sendData、__android_log_print、pstBtAddr、BTSppMgr_sendData，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSppMgr_sendData
// 地址：0x20f90
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSppMgr_sendData(spbt::_BTAddr*, char*, unsigned short) */

void __thiscall
spbt::RG440_BlueTooth::btSppMgr_sendData
          (RG440_BlueTooth *this,_BTAddr *param_1,char *param_2,ushort param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) wDataLen=%d\n",
                      "btSppMgr_sendData",0x39a,*param_1,param_1[1],param_1[2],param_1[3],param_1[4]
                      ,param_1[5],param_3);
  BTSppMgr_sendData(param_1,param_2,param_3);
  return;
}
