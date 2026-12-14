// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3ea7a、FUN_ram_02e6869e、error，使用字符串 "[VPP][WARNNING][%s:%d]DRV_VPP_UpdateDisplayEx…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcd742
// 地址：0x2dcd742
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd742(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_gp;

  if ((1 < param_2) || (param_1 == 0)) {
    return 3;
  }
  *(undefined4 *)(unaff_gp + 0x2b8 + param_2 * 4) = 1;
  iVar1 = FUN_ram_02e3ea7a(param_2,param_3,param_1,0,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[VPP][WARNNING][%s:%d]DRV_VPP_UpdateDisplayEx return error (= %d)\n",
                     "intr_flip_frame",0x1c3,iVar1);
  }
  return 0;
}
