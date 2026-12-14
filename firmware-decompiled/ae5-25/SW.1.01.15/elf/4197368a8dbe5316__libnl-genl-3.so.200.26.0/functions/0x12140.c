// 功能：实现 genl_ctrl_resolve_grp：解析输入并执行相应处理流程；调用 FUN_00011e94、strcmp、genl_family_put，操作全局量 LAB_0001217c，根据条件分支处理，包含循环遍历。
// 名称：genl_ctrl_resolve_grp
// 地址：0x12140
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 genl_ctrl_resolve_grp(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = FUN_00011e94();
  if (iVar1 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    for (piVar3 = *(int **)(iVar1 + 0x50); (int *)(iVar1 + 0x50) != piVar3; piVar3 = (int *)*piVar3)
    {
      iVar2 = strcmp((char *)(piVar3 + 2),param_3);
      if (iVar2 == 0) {
        uVar4 = piVar3[6];
        goto LAB_0001217c;
      }
    }
    uVar4 = 0xfffffff4;
LAB_0001217c:
    genl_family_put(iVar1);
  }
  return uVar4;
}
