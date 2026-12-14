// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e54f94
// 地址：0x2e54f94
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e54f94(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  char cStack_1f;
  char cStack_1e;
  char cStack_1d;
  char local_1b;

  uVar2 = param_2 & 0xff;
  cStack_1f = (char)(param_2 >> 8);
  cStack_1e = (char)(param_2 >> 0x10);
  cStack_1d = (char)(param_2 >> 0x18);
  local_1b = (char)(param_3 >> 8);
  uVar3 = 0;
  if (uVar2 != 0) {
    if (uVar2 == 1) {
      uVar3 = 0x200;
    }
    else if (uVar2 == 2) {
      uVar3 = 0x100;
    }
    else {
      if (uVar2 != 3) {
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_I2s_Format",
                         0x2dec);
        pcVar1 = "invalid i2s format setting, 0 : master mode, 1 : slave mode. \n";
        goto LAB_ram_02e55062;
      }
      uVar3 = 0x300;
    }
  }
  if (cStack_1f != '\x10') {
    if (cStack_1f == '\x18') {
      uVar3 = uVar3 | 0x20;
    }
    else {
      if (cStack_1f != ' ') {
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_I2s_Format",
                         0x2e00);
        pcVar1 = "invalid i2s format setting, only support 16/24/32. \n";
        goto LAB_ram_02e55062;
      }
      uVar3 = uVar3 | 0x40;
    }
  }
  if (cStack_1e != '\0') {
    if (cStack_1e != '\x01') {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_I2s_Format",
                       0x2e0f);
      pcVar1 =
      "invalid i2s format setting, 0: Left channel when LRCK is low, 1: Left channel when LRCK is high. \n"
      ;
      goto LAB_ram_02e55062;
    }
    uVar3 = uVar3 | 0x10;
  }
  if (cStack_1d != '\x10') {
    if (cStack_1d == '\x12') {
      uVar3 = uVar3 | 4;
    }
    else if (cStack_1d == '\x14') {
      uVar3 = uVar3 | 8;
    }
    else {
      if (cStack_1d != '\x18') {
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_I2s_Format",
                         0x2e28);
        pcVar1 = "invalid i2s format setting, only support 16/18/20/24. \n";
        goto LAB_ram_02e55062;
      }
      uVar3 = uVar3 | 0xc;
    }
  }
  if ((param_3 & 0xff) != 0) {
    if ((param_3 & 0xff) != 1) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_I2s_Format",
                       0x2e37);
      pcVar1 = "invalid i2s format setting, 0:Left Justify  1:Right Justify. \n";
      goto LAB_ram_02e55062;
    }
    uVar3 = uVar3 | 2;
  }
  if (local_1b != '\0') {
    if (local_1b != '\x01') {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_I2s_Format",
                       0x2e46);
      pcVar1 = "invalid i2s format setting, 0:no delay  1:delay. \n";
LAB_ram_02e55062:
      FUN_ram_02e6869e(pcVar1);
      return 0xfffffff8;
    }
    uVar3 = uVar3 | 1;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 0) {
    _DAT_ram_9c001f40 = uVar3;
    if ((_DAT_ram_9c000094 & 0x180) == 0x80) {
      _DAT_ram_9c0001a0 = 0xffff0249;
      _DAT_ram_9c001f54 = _DAT_ram_9c001f54 & 0xf3ffffff;
    }
  }
  else {
    if (param_1 != 1) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_I2s_Format",
                       0x2e5f);
      FUN_ram_02e6869e("invalid i2s path selection\n");
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
    _DAT_ram_9c001e08 = uVar3;
    if ((_DAT_ram_9c000098 & 7) == 1) {
      _DAT_ram_9c001e14 = _DAT_ram_9c001e14 & 0x3fffffff;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
