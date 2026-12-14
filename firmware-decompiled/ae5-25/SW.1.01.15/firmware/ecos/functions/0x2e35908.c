// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Wait field End %d failed. Ret =…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e35908
// 地址：0x2e35908
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e35908(uint param_1)

{
  int iVar1;
  int unaff_gp;

  *(uint *)(unaff_gp + 0x20154) = 1 << (param_1 & 0x1f) | *(uint *)(unaff_gp + 0x20154);
  iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x20134 + (param_1 + 2) * 4),100);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Wait field End %d failed. Ret = %d\n","disp_wait_for_field_end",
                     0x4d9,param_1,iVar1);
  }
  return;
}
