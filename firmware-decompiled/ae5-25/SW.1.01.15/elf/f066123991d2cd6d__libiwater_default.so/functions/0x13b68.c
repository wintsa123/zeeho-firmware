// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_debug_at_always、s、FUN_00013a88，使用字符串 "%s( %p, %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_default_Impleme_0002b100，根据条件分支处理。
// 名称：FUN_00013b68
// 地址：0x13b68
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

int FUN_00013b68(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    iVar4 = 0x192fa3ac;
  }
  else {
    if (0xd < *(uint *)(direct_config + 4)) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_default_Impleme_0002b100,"%s( %p, %p [%u] )\n",
                 "IWater_SetAttributeList",param_1,param_2,param_3);
    }
    if (param_2 != 0) {
      piVar3 = (int *)(param_2 + -4);
      iVar2 = 0;
      if (param_3 != 0) {
        do {
          piVar3 = piVar3 + 1;
          iVar1 = *piVar3;
          iVar2 = iVar2 + 1;
          if (iVar1 == 0) goto LAB_00013bae;
          iVar1 = FUN_00013a88(iVar4,iVar1,*(undefined4 *)(iVar1 + 4));
          if (iVar1 != 0) {
            return iVar1;
          }
        } while (param_3 != iVar2);
      }
      return 0;
    }
LAB_00013bae:
    iVar4 = 0x192fa3b1;
  }
  return iVar4;
}
