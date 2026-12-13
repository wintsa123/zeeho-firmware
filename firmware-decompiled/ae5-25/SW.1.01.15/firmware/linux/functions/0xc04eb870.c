// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：ovl_check_d_type
// 地址：0xc04eb870
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_check_d_type(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int in_stack_00000010;

  iVar1 = strncmp(param_2,".",param_3);
  if ((iVar1 != 0) && (iVar1 = strncmp(param_2,"..",param_3), in_stack_00000010 != 0 && iVar1 != 0))
  {
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  return 0;
}
