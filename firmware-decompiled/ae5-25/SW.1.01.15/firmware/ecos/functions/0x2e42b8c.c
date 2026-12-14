// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3b84a、FUN_ram_02e6869e、FUN_ram_02e3c6f0，使用字符串 "[Disp][%s:%d] RCS on, backup source id = %d "，并访问全局量 LAB_ram_02e42c0e，根据条件分支处理。
// 名称：FUN_ram_02e42b8c
// 地址：0x2e42b8c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e42b8c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_ram_02e3b84a(param_2,&local_14);
  if ((iVar1 != 0) || (local_14 == 0)) goto LAB_ram_02e42c0e;
  if (param_1 == 5) {
    if (*(int *)(unaff_gp + 0xf50) != 1) goto LAB_ram_02e42c0e;
  }
  else if (param_1 == 6) {
    if (*(int *)(unaff_gp + 0xf50) != 2) goto LAB_ram_02e42c0e;
  }
  else if (param_1 == 7) {
LAB_ram_02e42bd0:
    if (*(int *)(unaff_gp + 0xf50) != 3) goto LAB_ram_02e42c0e;
  }
  else if (param_1 == 8) {
    if (*(int *)(unaff_gp + 0xf50) != 4) goto LAB_ram_02e42c0e;
  }
  else if (param_1 - 0xbU < 2) goto LAB_ram_02e42bd0;
  FUN_ram_02e6869e("[Disp][%s:%d] RCS on, backup source id = %d\n","SetSrcID",0x5d,param_1);
  *(int *)(unaff_gp + 0xf50) = param_1;
LAB_ram_02e42c0e:
  uVar2 = FUN_ram_02e3c6f0(param_1,param_2);
  return uVar2;
}
