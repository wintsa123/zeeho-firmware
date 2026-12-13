// 功能：功能未能确认。
// 名称：__find_interface
// 地址：0xc05b9104
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __find_interface(int param_1,int *param_2)

{
  if ((*(undefined **)(param_1 + 0x30) == &DAT_c0825264) && (*(int *)(param_1 + 0x44) == param_2[1])
     ) {
    return *(int *)(param_1 + -0x10) == *param_2;
  }
  return false;
}
