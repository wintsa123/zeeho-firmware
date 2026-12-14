// 功能：实现 gcoHAL_QuerySeparated2D：查询、读取或获取所需数据；调用 gcoOS_DebugStatus2Name，操作全局量 DAT_00055528、DAT_0005549c，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_QuerySeparated2D
// 地址：0x1f694
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_QuerySeparated2D(void)

{
  DAT_00055528 = DAT_00055528 + 1;
  if (*(int *)(DAT_0005549c + 0xe0) == 0) {
    gcoOS_DebugStatus2Name(0);
    DAT_00055528 = DAT_00055528 + 1;
    return 0;
  }
  gcoOS_DebugStatus2Name();
  DAT_00055528 = DAT_00055528 + 1;
  return 1;
}
