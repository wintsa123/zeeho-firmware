// 功能：实现 gcoSURF_SetOffset：设置、写入或发送数据；读写参数对象字段，使用常量 0x160，返回处理结果。
// 名称：gcoSURF_SetOffset
// 地址：0x22d38
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_SetOffset(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x160) = param_2;
  return 0;
}
