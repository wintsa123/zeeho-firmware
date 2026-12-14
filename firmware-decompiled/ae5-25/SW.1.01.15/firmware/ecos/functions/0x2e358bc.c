// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] OSD%d Wait field End failed. Re…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e358bc
// 地址：0x2e358bc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e358bc(uint param_1)

{
  int iVar1;
  int unaff_gp;

  *(uint *)(unaff_gp + 0x2024c) = 1 << (param_1 & 0x1f) | *(uint *)(unaff_gp + 0x2024c);
  iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + param_1 * 4 + 0x20240),100);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] OSD%d Wait field End failed. Ret = %d\n",
                     "osd_wait_for_field_end",0x4cd,param_1,iVar1);
  }
  return;
}
