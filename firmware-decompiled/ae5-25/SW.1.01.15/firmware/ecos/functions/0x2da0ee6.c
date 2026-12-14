// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954、FUN_ram_02e6869e、FUN_ram_02d1bb36、FUN_ram_02da39b6、FUN_ram_02d1bb26，使用字符串 "[CallBack] Err: [%s] [%d] "，并访问全局量 LAB_ram_02da0f36，根据条件分支处理。
// 名称：FUN_ram_02da0ee6
// 地址：0x2da0ee6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da0ee6(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0x1970) == 0) {
    uVar2 = 0xa7;
  }
  else {
    local_14 = 0x80003;
    iVar1 = FUN_ram_02d1a954(*(int *)(unaff_gp + -0x1970),&local_14,4);
    if (iVar1 == 0) goto LAB_ram_02da0f36;
    uVar2 = 0xa2;
  }
  FUN_ram_02e6869e("[CallBack] Err: [%s] [%d]\n","dvd_select_end_ptm_hli_func_",uVar2);
LAB_ram_02da0f36:
  uVar2 = FUN_ram_02d1bb36();
  FUN_ram_02da39b6(FUN_ram_02da0ee6);
  FUN_ram_02d1bb26(uVar2);
  return;
}
