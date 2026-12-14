// 功能：实现 gcoSURF_SetAlignment：设置、写入或发送数据；操作全局量 DAT_00055534，读写参数对象字段，返回处理结果。
// 名称：gcoSURF_SetAlignment
// 地址：0x22cb4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_SetAlignment(int param_1,int param_2,int param_3)

{
  uint uVar1;

  *(int *)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x2c) = param_3;
  uVar1 = (uint)(*(int *)(param_1 + 0x34) * param_2) >> 3;
  *(uint *)(param_1 + 0x4c) = uVar1;
  *(uint *)(param_1 + 0x58) = param_3 * uVar1;
  DAT_00055534 = DAT_00055534 + 2;
  return 0;
}
