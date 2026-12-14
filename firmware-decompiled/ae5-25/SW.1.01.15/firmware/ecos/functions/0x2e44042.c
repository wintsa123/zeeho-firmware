// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e37918，使用字符串 "[Disp][%s:%d] Invalid Main/Sub ID : %d "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e44042
// 地址：0x2e44042
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44042(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_gp;

  uVar2 = 1;
  if (param_2 != 0) {
    uVar2 = 2;
  }
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)(unaff_gp + 0x7f8);
  }
  else {
    if (param_1 != 1) {
      FUN_ram_02e6869e("[Disp][%s:%d] Invalid Main/Sub ID : %d\n","MID_DISP_SetDispEnableEx",0x85d);
      return 0;
    }
    uVar1 = *(undefined4 *)(unaff_gp + -0x1ed4c);
  }
  FUN_ram_02e37918(uVar1,param_1,uVar2);
  return 0;
}
