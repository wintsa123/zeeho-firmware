// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_tolower_loc，操作全局量 LAB_0008e8b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e854
// 地址：0x8e854
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008e854(int param_1,int param_2,int param_3)

{
  int iVar1;
  __int32_t **pp_Var2;
  int iVar3;

  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xfb;
  if (0 < param_3) {
    iVar3 = param_2 + -1;
    do {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      if (iVar1 == -1) {
LAB_0008e8b8:
        *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) | 4;
        return;
      }
      if (iVar1 + 0x80U < 0x180) {
        pp_Var2 = __ctype_tolower_loc();
        if ((*pp_Var2)[*(byte *)(iVar3 + 1)] != (*pp_Var2)[iVar1]) goto LAB_0008e8b8;
      }
      else {
        pp_Var2 = __ctype_tolower_loc();
        if ((*pp_Var2)[*(byte *)(iVar3 + 1)] != iVar1) goto LAB_0008e8b8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != param_2 + param_3 + -1);
  }
  return;
}
