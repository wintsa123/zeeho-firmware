// 功能：实现 SOBJ_SetTempVODDrv：设置、写入或发送数据；调用 __android_log_print，使用字符串 "StreamObject"，并访问全局量 DAT_00032378，根据条件分支处理。
// 名称：SOBJ_SetTempVODDrv
// 地址：0x1dd20
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_SetTempVODDrv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    __android_log_print(5,"StreamObject","[SOBJ ERR] VOD driver is NULL!!\n",param_4,param_4);
    return 0xfffffff8;
  }
  DAT_00032378 = param_1;
  return 0;
}
