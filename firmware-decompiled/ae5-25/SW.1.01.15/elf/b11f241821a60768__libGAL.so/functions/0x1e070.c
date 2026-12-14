// 功能：实现 gco2D_SetCurrentSourceIndex：设置、写入或发送数据；操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：gco2D_SetCurrentSourceIndex
// 地址：0x1e070
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetCurrentSourceIndex(int param_1,uint param_2)

{
  if (param_2 < 8) {
    *(uint *)(param_1 + 0x20) = param_2;
    DAT_00055520 = DAT_00055520 + 2;
    return 0;
  }
  DAT_00055520 = DAT_00055520 + 2;
  return 0xffffffff;
}
