// 功能：实现 ft_mem_qrealloc：处理相关业务逻辑；调用 ft_mem_free、FUN_00050500、ft_mem_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ft_mem_qrealloc
// 地址：0x1b4c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int ft_mem_qrealloc(int param_1,uint param_2,uint param_3,uint param_4,int param_5,
                   undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24 [2];

  local_24[0] = 0;
  if ((int)(param_2 | param_4 | param_3) < 0) {
    uVar2 = 6;
  }
  else if (param_2 == 0 || param_4 == 0) {
    ft_mem_free(param_1,param_5);
    param_5 = 0;
    uVar2 = local_24[0];
  }
  else {
    iVar1 = FUN_00050500(0x7fffffff);
    if (iVar1 < (int)param_4) {
      uVar2 = 10;
    }
    else if (param_3 == 0) {
      param_5 = ft_mem_alloc(param_1,param_2 * param_4,local_24);
      uVar2 = local_24[0];
    }
    else {
      iVar1 = (**(code **)(param_1 + 0xc))(param_1,param_2 * param_3,param_2 * param_4,param_5);
      uVar2 = 0x40;
      if (iVar1 != 0) {
        uVar2 = local_24[0];
        param_5 = iVar1;
      }
    }
  }
  *param_6 = uVar2;
  return param_5;
}
