// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e294a6，按多分支选择处理路径，使用常量 0x7c0、0x118、0x2a0，返回处理结果。
// 名称：FUN_ram_02e29444
// 地址：0x2e29444
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e29444(undefined1 *param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  int unaff_gp;
  undefined1 local_11;

  local_11 = 0;
  if (param_1 == (undefined1 *)0x0) {
    return 2;
  }
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar2)(&local_11,pcVar2);
  switch(local_11) {
  case 0:
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2a0);
    (*pcVar2)(*param_1,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2d8);
    uVar1 = param_1[3];
    goto LAB_ram_02e294a6;
  default:
    goto switchD_ram_02e2947a_caseD_1;
  case 3:
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2a0);
    uVar1 = *param_1;
LAB_ram_02e294a6:
    (*pcVar2)(uVar1,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2c0);
    (*pcVar2)(param_1[1],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2c8);
    uVar1 = param_1[2];
    break;
  case 5:
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x28);
    (*pcVar2)(*param_1,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7e4);
    (*pcVar2)(param_1[3],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7fc);
    (*pcVar2)(param_1[1],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7f4);
    (*pcVar2)(param_1[2],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x80c);
    uVar1 = param_1[4];
    break;
  case 6:
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb34);
    uVar1 = *param_1;
  }
  (*pcVar2)(uVar1,pcVar2);
switchD_ram_02e2947a_caseD_1:
  return 0;
}
