// 功能：实现 sqlite3_rtree_query_callback：查询、读取或获取所需数据；调用 sqlite3_malloc、sqlite3_create_function_v2，根据条件分支处理。
// 名称：sqlite3_rtree_query_callback
// 地址：0x7d2d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
sqlite3_rtree_query_callback
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)sqlite3_malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 7;
  }
  puVar1[2] = param_5;
  puVar1[3] = param_4;
  puVar1[1] = param_3;
  *puVar1 = 0;
  uVar2 = sqlite3_create_function_v2(param_1,param_2,0xffffffff,5,puVar1,0x2cc99,0,0,0x1cd25);
  return uVar2;
}
