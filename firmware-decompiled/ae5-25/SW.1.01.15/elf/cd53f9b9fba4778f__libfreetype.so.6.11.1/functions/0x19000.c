// 功能：实现 FT_Select_Size：查询、读取或获取所需数据；调用 FT_Select_Metrics，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Select_Size
// 地址：0x19000
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Select_Size(int param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0) {
    return 0x23;
  }
  if (-1 < *(int *)(param_1 + 8) << 0x1e) {
    return 0x23;
  }
  if ((param_2 < 0) || (*(int *)(param_1 + 0x1c) <= param_2)) {
    return 6;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0xc) + 0x5c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    FT_Select_Metrics();
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00019024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x58));
  return uVar1;
}
