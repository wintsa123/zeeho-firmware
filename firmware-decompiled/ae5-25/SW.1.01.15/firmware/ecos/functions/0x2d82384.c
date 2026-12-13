// 功能：功能未能确认。
// 名称：FUN_ram_02d82384
// 地址：0x2d82384
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d82384(int param_1,int param_2,int param_3,int *param_4)

{
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_4 == (int *)0x0 || (((*param_4 == 1 || (*param_4 == 2)) && ((uint)param_4[10] < 2))))))
  {
    return 0xfffffff0;
  }
  return 0;
}
