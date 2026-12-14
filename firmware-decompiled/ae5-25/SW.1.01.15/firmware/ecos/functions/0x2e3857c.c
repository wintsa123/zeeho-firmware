// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e6869e、FUN_ram_02e38198，使用字符串 "[Disp][%s:%d] Invalidate Input %d "，并访问全局量 LAB_ram_02e3866a，按多分支选择处理路径。
// 名称：FUN_ram_02e3857c
// 地址：0x2e3857c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3857c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e3813e();
  if (9 < param_2) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalidate Input %d \n","DRV_TGEN_Adjust",0x205,param_2);
    goto LAB_ram_02e3866a;
  }
  param_3 = param_3 & 0x3f;
  iVar1 = param_1 * 0x80 + *(int *)(unaff_gp + 0x810);
  switch(param_2) {
  case 0:
    param_3 = *(uint *)(iVar1 + 0x5c) & 0xffffc0ff | param_3 << 8;
    break;
  case 1:
    param_3 = param_3 | *(uint *)(iVar1 + 0x5c) & 0xffffffc0;
    break;
  case 2:
    param_3 = param_3 | *(uint *)(iVar1 + 0x68) & 0xffffffc0;
    goto LAB_ram_02e3862c;
  case 3:
    param_3 = param_3 | *(uint *)(iVar1 + 100) & 0xffffffc0;
    goto LAB_ram_02e385fc;
  case 4:
    param_3 = *(uint *)(iVar1 + 100) & 0xffffc0ff | param_3 << 8;
LAB_ram_02e385fc:
    *(uint *)(iVar1 + 100) = param_3;
    goto LAB_ram_02e3866a;
  case 5:
    param_3 = param_3 | *(uint *)(iVar1 + 0x60) & 0xffffffc0;
    goto LAB_ram_02e3861a;
  case 6:
    param_3 = *(uint *)(iVar1 + 0x60) & 0xffffc0ff | param_3 << 8;
LAB_ram_02e3861a:
    *(uint *)(iVar1 + 0x60) = param_3;
    goto LAB_ram_02e3866a;
  case 7:
    param_3 = *(uint *)(iVar1 + 0x68) & 0xffffc0ff | param_3 << 8;
LAB_ram_02e3862c:
    *(uint *)(iVar1 + 0x68) = param_3;
    goto LAB_ram_02e3866a;
  case 8:
    param_3 = param_3 | *(uint *)(iVar1 + 0x6c) & 0xffffffc0;
    goto LAB_ram_02e3864a;
  case 9:
    param_3 = *(uint *)(iVar1 + 0x6c) & 0xffffc0ff | param_3 << 8;
LAB_ram_02e3864a:
    *(uint *)(iVar1 + 0x6c) = param_3;
    goto LAB_ram_02e3866a;
  }
  *(uint *)(iVar1 + 0x5c) = param_3;
LAB_ram_02e3866a:
  FUN_ram_02e38198(param_1);
  return;
}
