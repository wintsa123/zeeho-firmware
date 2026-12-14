// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[drv_vin][%s:%d] ERROR invalid mode.(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d20ba0
// 地址：0x2d20ba0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20ba0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 1) {
    uVar1 = *(undefined4 *)(unaff_gp + -0x6b98);
  }
  else if (param_1 == 2) {
    uVar1 = *(undefined4 *)(unaff_gp + -0x6b8c);
  }
  else {
    if (param_1 != 0) {
      FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR invalid mode.(%d)\n","DRV_VIDEOIN_GetMirror",0x4fa,
                       param_1);
      return 0xffffffff;
    }
    if (param_2 != 0) {
      if (param_2 == 1) {
        *param_3 = *(undefined4 *)(unaff_gp + -0x6ba4);
        return 0;
      }
      return 0xffffffff;
    }
    uVar1 = *(undefined4 *)(unaff_gp + -0x6ba8);
  }
  *param_3 = uVar1;
  return 0;
}
