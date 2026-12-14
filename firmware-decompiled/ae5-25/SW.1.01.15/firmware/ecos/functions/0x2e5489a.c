// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02e6869e、adcNo，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e548e8，根据条件分支处理。
// 名称：FUN_ram_02e5489a
// 地址：0x2e5489a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5489a(int param_1,int param_2,short *param_3)

{
  ushort uVar1;
  char *pcVar2;
  uint uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 0) {
    uVar1 = (ushort)_DAT_ram_9c001f58;
    if (param_2 != 2) {
      if (param_2 == 0xffff) {
        uVar3 = _DAT_ram_9c001e18;
LAB_ram_02e548e8:
        uVar1 = uVar1 & 0x1f;
        if ((uVar3 & 0x1f) != (int)(short)uVar1) {
LAB_ram_02e549b6:
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
          return 0xfffffff8;
        }
        goto LAB_ram_02e549c2;
      }
      if (param_2 != 1) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_AdcAnalogGain");
        pcVar2 = "invalid adc0 channel index\n";
LAB_ram_02e54986:
        FUN_ram_02e6869e(pcVar2);
        goto LAB_ram_02e549b6;
      }
      uVar1 = (ushort)_DAT_ram_9c001e18;
    }
  }
  else {
    if (param_1 != 1) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_AdcAnalogGain");
      FUN_ram_02e6869e("invalid adc parameter, adcNo(%d)\n",param_1);
      goto LAB_ram_02e549b6;
    }
    uVar1 = (ushort)((uint)_DAT_ram_9c001f58 >> 8);
    if (param_2 != 2) {
      if (param_2 == 0xffff) {
        uVar3 = _DAT_ram_9c001e18 >> 0x10;
        goto LAB_ram_02e548e8;
      }
      if (param_2 != 1) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_AdcAnalogGain");
        pcVar2 = "invalid adc1 channel index\n";
        goto LAB_ram_02e54986;
      }
      uVar1 = (ushort)(_DAT_ram_9c001e18 >> 0x10);
    }
  }
  uVar1 = uVar1 & 0x1f;
LAB_ram_02e549c2:
  *param_3 = 6 - uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
