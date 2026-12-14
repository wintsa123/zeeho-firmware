// 功能：实现 FT_Stroker_GetCounts：查询、读取或获取所需数据；调用 FUN_0001f084，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stroker_GetCounts
// 地址：0x206b4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stroker_GetCounts(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int local_14;

  iVar1 = FUN_0001f084(param_1 + 0x40,&local_20,&iStack_1c);
  if ((iVar1 == 0) && (iVar1 = FUN_0001f084(param_1 + 0x60,&iStack_18,&local_14), iVar1 == 0)) {
    *param_2 = local_20 + iStack_18;
    *param_3 = iStack_1c + local_14;
    return;
  }
  *param_2 = 0;
  *param_3 = 0;
  return;
}
