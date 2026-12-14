// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d29aba、FUN_ram_02e6869e，使用字符串 "[drv_vin][%s:%d] ERROR unknow display source.…"，并访问全局量 LAB_ram_02d20a5a，根据条件分支处理。
// 名称：FUN_ram_02d20a3c
// 地址：0x2d20a3c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20a3c(int param_1,int param_2)

{
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x6bbc) == 0) && (*(int *)(unaff_gp + -0x6bb8) == 0)) {
    if (param_2 == 0) {
      if (*(int *)(unaff_gp + -0x6bb0) != 0) goto LAB_ram_02d20a5a;
    }
    else {
      if (param_2 != 1) goto LAB_ram_02d20a82;
      if (*(int *)(unaff_gp + -0x6bb0) == 0) goto LAB_ram_02d20a6a;
    }
    FUN_ram_02d29aba(param_1 != 0);
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
LAB_ram_02d20a6a:
      *(int *)(unaff_gp + -0x6ba4) = param_1;
      return 0;
    }
LAB_ram_02d20a82:
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR unknow display source.\n","DRV_VIDEOIN_SetMirror",0x444
                    );
    return 0xffffffff;
  }
LAB_ram_02d20a5a:
  *(int *)(unaff_gp + -0x6ba8) = param_1;
  return 0;
}
