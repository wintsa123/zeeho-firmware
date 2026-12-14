// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、adc、FUN_ram_02d1adb8，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e52956
// 地址：0x2e52956
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e52956(int param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    if (param_2 == 1) {
      _DAT_ram_9c001ffc = _DAT_ram_9c001ffc | 0x80;
      _DAT_ram_9c001e10 = 0x4d;
    }
    else {
      _DAT_ram_9c001ffc = _DAT_ram_9c001ffc & 0xffffff7f;
      _DAT_ram_9c001e10 = 0x1c;
    }
  }
  else if (param_1 == 0) {
    if (param_2 == 1) {
      _DAT_ram_9c001ffc = _DAT_ram_9c001ffc | 0x40;
      _DAT_ram_9c001e20 = 0x4d0000;
    }
    else {
      _DAT_ram_9c001ffc = _DAT_ram_9c001ffc & 0xffffffbf;
      _DAT_ram_9c001e20 = 0x1c0000;
    }
    _DAT_ram_9c001e20 = _DAT_ram_9c001e20 + 0x4d;
  }
  else {
    if (param_1 != 2) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_I2sIn_Switch",
                       0x266b);
      FUN_ram_02e6869e("invalid parameter for int-adc(%d)\n",param_1);
      uVar1 = 0xfffffff8;
      goto LAB_ram_02e52a36;
    }
    if (param_2 == 0) {
      _DAT_ram_9c001ffc = _DAT_ram_9c001ffc | 0x200;
      _DAT_ram_9c001f40 = 0x1c;
      uVar1 = 0;
      goto LAB_ram_02e52a36;
    }
    _DAT_ram_9c001ffc = _DAT_ram_9c001ffc & 0xfffffdff;
    _DAT_ram_9c001f40 = 0x4d;
  }
  uVar1 = 0;
LAB_ram_02e52a36:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return uVar1;
}
