// 功能：功能未能确认；函数体调用了 FUN_0004bf70。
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
