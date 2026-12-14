// 功能：实现 _IO_vfscanf：处理相关业务逻辑；调用 FUN_41da7cac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_vfscanf
// 地址：0x41e2ca8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_vfscanf(_IO_FILE *param_1,char *param_2,__gnuc_va_list param_3,int *param_4)

{
  int iVar1;

  iVar1 = FUN_41da7cac(param_1,param_2,param_3,0);
  if (param_4 == (int *)0x0) {
    return iVar1;
  }
  *param_4 = (uint)(iVar1 == -1);
  return iVar1;
}
