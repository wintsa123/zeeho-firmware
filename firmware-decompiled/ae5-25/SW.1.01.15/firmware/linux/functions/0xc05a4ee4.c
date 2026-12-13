// 功能：功能未能确认。
// 名称：sg_idr_max_id
// 地址：0xc05a4ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_idr_max_id(int param_1,undefined4 param_2,int *param_3)

{
  if (*param_3 < param_1) {
    *param_3 = param_1;
  }
  return 0;
}
