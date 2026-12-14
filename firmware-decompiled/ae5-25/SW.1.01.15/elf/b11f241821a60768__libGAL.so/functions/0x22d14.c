// 功能：实现 gcoSURF_QueryReferenceCount：查询、读取或获取所需数据；操作全局量 DAT_00055534，读写参数对象字段，使用常量 0x210，返回处理结果。
// 名称：gcoSURF_QueryReferenceCount
// 地址：0x22d14
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_QueryReferenceCount(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x210);
  DAT_00055534 = DAT_00055534 + 2;
  return 0;
}
