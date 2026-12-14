// 功能：实现 th_isaccept：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：th_isaccept
// 地址：0x11ebc
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_isaccept(int param_1,int param_2,int param_3)

{
  if (param_3 == 1) {
    return *(short *)(TACio_op_ +
                     (*(short *)(TACchtype_ + param_1 * 2) * 0x11 +
                     (int)*(short *)(TACchtype_ + param_2 * 2)) * 2) != 4;
  }
  if (param_3 == 2) {
    return 1 < (int)*(short *)(TACio_op_ +
                              (*(short *)(TACchtype_ + param_1 * 2) * 0x11 +
                              (int)*(short *)(TACchtype_ + param_2 * 2)) * 2) - 4U;
  }
  return param_3 == 0;
}
