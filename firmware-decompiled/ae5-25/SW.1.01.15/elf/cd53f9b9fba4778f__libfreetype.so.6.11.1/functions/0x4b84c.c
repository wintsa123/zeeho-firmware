// 功能：实现 FTC_Manager_Done：处理相关业务逻辑；调用 ft_mem_free、FUN_0004aaac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FTC_Manager_Done
// 地址：0x4b84c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FTC_Manager_Done(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  iVar3 = param_1[1];
  if (param_1[0x16] != 0) {
    piVar2 = param_1 + param_1[0x16] + 6;
    do {
      piVar2 = piVar2 + -1;
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x2c))(iVar1);
        ft_mem_free(iVar3,iVar1);
        *piVar2 = 0;
        param_3 = extraout_r2;
      }
    } while (piVar2 != param_1 + 6);
  }
  iVar1 = param_1[0x23];
  param_1[0x16] = 0;
  while (iVar1 != 0) {
    FUN_0004aaac(param_1 + 0x21);
    param_3 = extraout_r2_00;
    iVar1 = param_1[0x23];
  }
  iVar1 = param_1[0x19];
  while (iVar1 != 0) {
    FUN_0004aaac(param_1 + 0x17);
    param_3 = extraout_r2_01;
    iVar1 = param_1[0x19];
  }
  *param_1 = 0;
  param_1[1] = 0;
  ft_mem_free(iVar3,param_1,param_3,param_4);
  return;
}
