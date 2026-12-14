// 功能：实现 SOBJ_SetPEHWBufAddrForUsage：设置、写入或发送数据；调用 __android_log_print、Addr，使用字符串 "StreamObject"，根据条件分支处理，读写参数对象字段。
// 名称：SOBJ_SetPEHWBufAddrForUsage
// 地址：0x1dcbc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
SOBJ_SetPEHWBufAddrForUsage(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    __android_log_print(5,"StreamObject","[SOBJ ERR] Invalid PEBuf Info: Addr(%x)\n",0,param_4);
    return 0xfffffffc;
  }
  *(int *)(param_1 + 0x3c) = param_2;
  return 0;
}
