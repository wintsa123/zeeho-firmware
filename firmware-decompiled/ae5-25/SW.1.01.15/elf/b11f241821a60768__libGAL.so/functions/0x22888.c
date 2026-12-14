// 功能：实现 gcoSURF_SetColorSpace：设置、写入或发送数据；操作全局量 DAT_00055534，读写参数对象字段，使用常量 0x148，返回处理结果。
// 名称：gcoSURF_SetColorSpace
// 地址：0x22888
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_SetColorSpace(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x148) = param_2;
  DAT_00055534 = DAT_00055534 + 2;
  return 0;
}
