// 功能：实现 ft_module_get_service：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：ft_module_get_service
// 地址：0x197b8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int ft_module_get_service(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int *piVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*(code **)(*param_1 + 0x20) == (code *)0x0) ||
     (iVar2 = (**(code **)(*param_1 + 0x20))(), param_3 = extraout_r2, iVar2 == 0)) {
    puVar5 = (undefined4 *)(param_1[1] + 0x14);
    iVar7 = *(int *)(param_1[1] + 0x10);
    puVar1 = puVar5;
    do {
      if (puVar5 + iVar7 <= puVar1) {
        return 0;
      }
      puVar6 = puVar1 + 1;
      piVar3 = (int *)*puVar1;
      puVar1 = puVar6;
    } while (((piVar3 == param_1) || (pcVar4 = *(code **)(*piVar3 + 0x20), pcVar4 == (code *)0x0))
            || (iVar2 = (*pcVar4)(piVar3,param_2,param_3,pcVar4,param_4), param_3 = extraout_r2_00,
               iVar2 == 0));
  }
  return iVar2;
}
