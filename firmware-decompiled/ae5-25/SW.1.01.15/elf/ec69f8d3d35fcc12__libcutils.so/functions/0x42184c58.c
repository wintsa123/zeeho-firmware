// 功能：实现 klog_write：设置、写入或发送数据；调用 klog_vwrite。
// 名称：klog_write
// 地址：0x42184c58
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void klog_write(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  klog_vwrite(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}
