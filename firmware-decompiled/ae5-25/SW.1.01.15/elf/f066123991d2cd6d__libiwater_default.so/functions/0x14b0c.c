// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_debug_at_always、s、FUN_00014964，使用字符串 "%s( %p, %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_default_Impleme_0002b100，根据条件分支处理。
// 名称：FUN_00014b0c
// 地址：0x14b0c
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

int FUN_00014b0c(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    iVar5 = 0x192fa3ac;
  }
  else {
    if (0xd < *(uint *)(direct_config + 4)) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_default_Impleme_0002b100,"%s( %p, %p [%u] )\n",
                 "IWater_RenderElementList",param_1,param_3,param_4);
    }
    if (param_3 == 0) {
      return 0x192fa3b1;
    }
    FUN_00014964(iVar5,*param_2);
    puVar3 = (undefined4 *)(param_3 + -4);
    iVar6 = 0;
    if (param_4 != 0) {
      do {
        puVar3 = puVar3 + 1;
        puVar2 = (ushort *)*puVar3;
        iVar6 = iVar6 + 1;
        if (puVar2 == (ushort *)0x0) {
          return 0x192fa3b1;
        }
        if (0x16 < (*puVar2 & 0x7f)) {
          return 0x192fa3b1;
        }
        pcVar4 = *(code **)(iVar5 + ((*puVar2 & 0x7f) + 0x10d0) * 4);
        if (pcVar4 == (code *)0x0) {
          return 0x192fa3ad;
        }
        iVar1 = (*pcVar4)(iVar5 + 8,puVar2,*(undefined4 *)(puVar2 + 2),*(undefined4 *)(puVar2 + 4));
        if (iVar1 != 0) {
          return iVar1;
        }
      } while (param_4 != iVar6);
    }
    iVar5 = 0;
  }
  return iVar5;
}
