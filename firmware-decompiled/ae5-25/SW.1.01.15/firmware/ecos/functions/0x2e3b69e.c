// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3b4f4、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Restoring source cropping is in…"，根据条件分支处理。
// 名称：FUN_ram_02e3b69e
// 地址：0x2e3b69e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3b69e(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02e3b4f4(param_1,unaff_gp + 0x878 + param_1 * 0xc);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Restoring source cropping is invalid\n",
                     "DRV_VPP_Restore_DDFETCHOriginalSourceCropping",0x5ec);
  }
  return;
}
