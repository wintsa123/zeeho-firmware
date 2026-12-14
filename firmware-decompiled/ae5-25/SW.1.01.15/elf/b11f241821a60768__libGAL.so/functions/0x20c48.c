// 功能：实现 gcoSURF_IsValid：检查条件或比较数据并返回判断结果；调用 gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_IsValid
// 地址：0x20c48
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

bool gcoSURF_IsValid(int *param_1)

{
  bool bVar1;

  bVar1 = true;
  DAT_00055534 = DAT_00055534 + 1;
  if (param_1 != (int *)0x0) {
    bVar1 = *param_1 == 0x46525553;
  }
  gcoOS_DebugStatus2Name(bVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return bVar1;
}
