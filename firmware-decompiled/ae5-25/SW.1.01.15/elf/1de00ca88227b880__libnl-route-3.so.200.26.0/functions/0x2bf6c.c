// 功能：实现 rtnl_mall_get_classid：查询、读取或获取所需数据；调用 FUN_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_mall_get_classid
// 地址：0x2bf6c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_mall_get_classid(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0004bf70();
  if ((puVar1 == (undefined4 *)0x0) || (-1 < (int)(puVar1[3] << 0x1f))) {
    return 0xfffffff9;
  }
  *param_2 = *puVar1;
  return 0;
}
