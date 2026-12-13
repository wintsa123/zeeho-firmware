// 功能：显示 scaling_governor。
// 名称：show_scaling_governor
// 地址：0xc05f12d0
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

undefined4 show_scaling_governor(int param_1,char *param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  cVar4 = s_performance_c077c608[0xc];
  uVar3 = s_performance_c077c608._8_4_;
  uVar6 = s_performance_c077c608._4_4_;
  cVar2 = s_powersave_c077c5fc[10];
  uVar1 = s_powersave_c077c5fc._8_2_;
  uVar5 = s_powersave_c077c5fc._4_4_;
  if (*(int *)(param_1 + 0x38) == 1) {
    uVar6 = 10;
    *(undefined4 *)param_2 = s_powersave_c077c5fc._0_4_;
    *(undefined4 *)(param_2 + 4) = uVar5;
    *(undefined2 *)(param_2 + 8) = uVar1;
    param_2[10] = cVar2;
  }
  else {
    if (*(int *)(param_1 + 0x38) == 2) {
      *(undefined4 *)param_2 = s_performance_c077c608._0_4_;
      *(undefined4 *)(param_2 + 4) = uVar6;
      param_2[0xc] = cVar4;
      *(undefined4 *)(param_2 + 8) = uVar3;
      return 0xc;
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar5 = scnprintf(param_2,0x11,s___16s_0x__10x0x__10x_s____s_c078740c + 0x24);
      return uVar5;
    }
    uVar6 = 0xffffffea;
  }
  return uVar6;
}
