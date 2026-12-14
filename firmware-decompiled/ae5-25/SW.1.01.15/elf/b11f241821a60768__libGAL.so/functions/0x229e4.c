// 功能：实现 gcoSURF_SetFlags：设置、写入或发送数据；调用 gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_SetFlags
// 地址：0x229e4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_SetFlags(int param_1,uint param_2,int param_3)

{
  DAT_00055534 = DAT_00055534 + 1;
  if (param_3 == 0) {
    param_2 = *(uint *)(param_1 + 0x1e8) & ~param_2;
  }
  else {
    param_2 = param_2 | *(uint *)(param_1 + 0x1e8);
  }
  *(uint *)(param_1 + 0x1e8) = param_2;
  gcoOS_DebugStatus2Name(0);
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
