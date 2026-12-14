// 功能：实现 FT_New_Library：初始化、分配或创建对象并建立所需关联；调用 ft_mem_alloc、ft_mem_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_New_Library
// 地址：0x1b128
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_New_Library(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_1c [2];

  if (param_1 == 0) {
    return 6;
  }
  piVar1 = (int *)ft_mem_alloc(param_1,0xc0,local_1c);
  if (local_1c[0] == 0) {
    *piVar1 = param_1;
    piVar1[0x2a] = 0x4000;
    iVar2 = ft_mem_alloc(param_1,0x4000,local_1c);
    piVar1[0x29] = iVar2;
    if (local_1c[0] == 0) {
      piVar1[2] = 5;
      piVar1[3] = 2;
      piVar1[1] = 2;
      piVar1[0x2f] = 1;
      *param_2 = piVar1;
      return 0;
    }
    ft_mem_free(param_1,piVar1);
  }
  return local_1c[0];
}
