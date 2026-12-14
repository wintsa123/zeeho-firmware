// 功能：实现 FT_Stroker_GetBorderCounts：查询、读取或获取所需数据；调用 FUN_0001f084，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stroker_GetBorderCounts
// 地址：0x20670
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_Stroker_GetBorderCounts(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if (param_1 == 0 || 1 < param_2) {
    uVar1 = 6;
  }
  else {
    uVar1 = FUN_0001f084(param_1 + 0x40 + param_2 * 0x20,&local_18,&local_14);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_18;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_14;
  }
  return uVar1;
}
