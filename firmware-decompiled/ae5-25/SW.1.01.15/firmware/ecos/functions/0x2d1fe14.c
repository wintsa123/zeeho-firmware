// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d24fc2、FUN_ram_02e6869e、IPC_FunctionCall、FUN_ram_02d29102，使用字符串 "[drv_vin][%s:%d] ERROR IPC_FunctionCall() fai…"，并访问全局量 LAB_ram_02d1fe54，根据条件分支处理。
// 名称：FUN_ram_02d1fe14
// 地址：0x2d1fe14
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1fe14(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  uint local_14;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  local_14 = param_1 + 1 >> 2;
  if ((*(int *)(unaff_gp + -0x6b74) != 0) && (*(uint *)(unaff_gp + -0x6b6c) != local_14)) {
    if ((*(int *)(unaff_gp + -0x6bbc) == 0) &&
       ((*(int *)(unaff_gp + -0x6bb4) == 0 && (*(int *)(unaff_gp + -0x6bb0) == 0)))) {
LAB_ram_02d1fe54:
      if (((*(int *)(unaff_gp + -0x6bb4) != 0) || (*(int *)(unaff_gp + -0x6bb0) != 0)) ||
         (param_1 == 1)) goto LAB_ram_02d1fe8e;
    }
    else if (param_1 >> 1 == 0) {
      if (*(int *)(unaff_gp + -0x6bbc) != 0) goto LAB_ram_02d1fe8e;
      goto LAB_ram_02d1fe54;
    }
    iVar1 = FUN_ram_02d24fc2(0xa06,&local_14,4);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR IPC_FunctionCall() failed: %d\n","fpSignalChangeCbk",
                       0xa9,iVar1);
    }
  }
LAB_ram_02d1fe8e:
  iVar1 = FUN_ram_02d29102();
  if (((iVar1 == 0) && (*(int *)(unaff_gp + -0x6b78) == 0)) && (*(int *)(unaff_gp + -0x6bbc) == 1))
  {
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      if ((param_1 < 2) || (*(int *)(unaff_gp + -0x6bac) != 0)) goto LAB_ram_02d1fec6;
      uVar2 = 1;
    }
    FUN_ram_02d28f6c(local_14 == 0,uVar2);
  }
LAB_ram_02d1fec6:
  if (((*(int *)(unaff_gp + -0x6bbc) == 0) && (*(int *)(unaff_gp + -0x6bb4) == 0)) &&
     (*(int *)(unaff_gp + -0x6bb0) == 0)) {
LAB_ram_02d1fee0:
    if (((*(int *)(unaff_gp + -0x6bb4) != 0) || (*(int *)(unaff_gp + -0x6bb0) != 0)) ||
       (param_1 == 1)) goto LAB_ram_02d1fefe;
  }
  else if (param_1 >> 1 == 0) {
    if (*(int *)(unaff_gp + -0x6bbc) != 0) goto LAB_ram_02d1fefe;
    goto LAB_ram_02d1fee0;
  }
  *(uint *)(unaff_gp + -0x6b6c) = local_14;
  *(undefined4 *)(unaff_gp + -0x6b70) = 0;
LAB_ram_02d1fefe:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return;
}
