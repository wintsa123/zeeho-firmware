// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2ce82、FUN_ram_02e2cebc、FUN_ram_02e2d600、FUN_ram_02d19c30、FUN_ram_02e2d656，使用字符串 "[TCON][%s:%d] addr:%d is %d not %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e31e00
// 地址：0x2e31e00
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e31e00(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  short local_22;

  FUN_ram_02e2ce82(param_2);
  FUN_ram_02e2cebc(1);
  uVar1 = 0;
  do {
    FUN_ram_02e2d600(uVar1 & 0xffff);
    FUN_ram_02d19c30(100);
    FUN_ram_02e2d656(&local_22);
    if ((param_3 == 0) || (local_22 == *(short *)(param_1 + uVar1 * 2))) {
      *(short *)(param_1 + uVar1 * 2) = local_22;
    }
    else {
      FUN_ram_02e6869e("[TCON][%s:%d] addr:%d is %d not %d\n","Hal_TCON_GET_Gamma_tbl_EX",0x6ba,
                       uVar1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x200);
  FUN_ram_02e2cebc(0);
  return;
}
