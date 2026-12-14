// 功能：实现 gcoSURF_GetTiling：查询、读取或获取所需数据；操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoSURF_GetTiling
// 地址：0x21230
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_GetTiling(int param_1,undefined4 *param_2)

{
  DAT_00055534 = DAT_00055534 + 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x14);
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
