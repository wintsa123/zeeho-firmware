// 功能：递增 FUSE 连接引用计数：对 fc 首字段原子加一。
// 名称：fuse_conn_get
// 地址：0xc04e6ec0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_conn_get(int *param_1)

{
  bool bVar1;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  return;
}
