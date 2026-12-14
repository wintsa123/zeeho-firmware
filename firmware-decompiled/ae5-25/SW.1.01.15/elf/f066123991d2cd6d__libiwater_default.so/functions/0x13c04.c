// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_debug_at_always、s、FUN_00013a88，使用字符串 "%s( %p, %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_default_Impleme_0002b100，根据条件分支处理。
// 名称：FUN_00013c04
// 地址：0x13c04
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

int FUN_00013c04(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar3 = 0x192fa3ac;
  }
  else {
    if (0xd < *(uint *)(direct_config + 4)) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_default_Impleme_0002b100,"%s( %p, %p [%u] )\n",
                 "IWater_SetAttributes",param_1,param_2,param_3);
    }
    if (param_2 != 0) {
      iVar2 = 0;
      if (param_3 != 0) {
        do {
          iVar2 = iVar2 + 1;
          iVar1 = FUN_00013a88(iVar3,param_2,*(undefined4 *)(param_2 + 4));
          if (iVar1 != 0) {
            return iVar1;
          }
          param_2 = param_2 + 8;
        } while (param_3 != iVar2);
      }
      return 0;
    }
    iVar3 = 0x192fa3b1;
  }
  return iVar3;
}
