// 功能：实现 gco2D_SetFilterType：设置、写入或发送数据；操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段，使用常量 0x1898、0xfffffff3。
// 名称：gco2D_SetFilterType
// 地址：0x1ce14
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetFilterType(int param_1,int param_2)

{
  if (((param_2 == 1) || (param_2 == 2)) || (param_2 == 0)) {
    DAT_00055520 = DAT_00055520 + 1;
    *(int *)(param_1 + 0x1898) = param_2;
    DAT_00055520 = DAT_00055520 + 1;
    return 0;
  }
  DAT_00055520 = DAT_00055520 + 2;
  return 0xfffffff3;
}
