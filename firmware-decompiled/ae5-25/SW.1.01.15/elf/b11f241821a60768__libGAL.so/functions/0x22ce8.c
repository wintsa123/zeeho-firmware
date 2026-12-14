// 功能：实现 gcoSURF_ReferenceSurface：处理相关业务逻辑；操作全局量 DAT_00055534，读写参数对象字段，使用常量 0x210，返回处理结果。
// 名称：gcoSURF_ReferenceSurface
// 地址：0x22ce8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_ReferenceSurface(int param_1)

{
  *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
  DAT_00055534 = DAT_00055534 + 2;
  return 0;
}
