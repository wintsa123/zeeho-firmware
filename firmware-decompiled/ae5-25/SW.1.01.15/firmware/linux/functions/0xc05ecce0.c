// 功能：sysfs 的 new_device 写接口：解析“地址 名称 [flags]”输入，校验 7 位地址范围并调用 i2c_new_device，返回写入长度或错误码。
// 名称：i2c_sysfs_new_device
// 地址：0xc05ecce0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_sysfs_new_device(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uchar uStack_45;
  undefined1 auStack_44 [20];
  ushort uStack_30;
  ushort auStack_2e [11];

  __memzero(auStack_44,0x2c);
  pcVar1 = strchr(param_3,0x20);
  if (pcVar1 == (char *)0x0) {
    dev_err(param_1,"%s: Missing parameters\n","new_device");
    param_4 = 0xffffffea;
  }
  else if ((int)pcVar1 - (int)param_3 < 0x14) {
    mmiocpy(auStack_44,param_3,(int)pcVar1 - (int)param_3);
    iVar2 = sscanf(pcVar1 + 1,"%hi%c",(short *)auStack_2e,&uStack_45);
    if (iVar2 < 1) {
      dev_err(param_1,"%s: Can\'t parse I2C address\n","new_device");
      param_4 = 0xffffffea;
    }
    else if ((iVar2 == 1) || (uStack_45 == '\n')) {
      uVar3 = (uint)auStack_2e[0];
      if ((uVar3 & 0xa000) == 0xa000) {
        uVar3 = uVar3 & 0x5fff;
        auStack_2e[0] = (ushort)uVar3;
        uStack_30 = uStack_30 | 0x10;
      }
      if ((int)(uVar3 << 0x13) < 0) {
        auStack_2e[0] = (ushort)uVar3 & 0xefff;
        uStack_30 = uStack_30 | 0x20;
      }
      iVar2 = i2c_new_device(param_1 + -0x38,auStack_44);
      if (iVar2 == 0) {
        param_4 = 0xffffffea;
      }
      else {
        mutex_lock(param_1 + 0x178);
        piVar4 = *(int **)(param_1 + 0x188);
        *(int *)(param_1 + 0x188) = iVar2 + 0x15c;
        *(int *)(iVar2 + 0x15c) = param_1 + 0x184;
        *(int **)(iVar2 + 0x160) = piVar4;
        *piVar4 = iVar2 + 0x15c;
        mutex_unlock(param_1 + 0x178);
        _dev_info(param_1,"%s: Instantiated device %s at 0x%02hx\n","new_device",auStack_44,
                  auStack_2e[0]);
      }
    }
    else {
      dev_err(param_1,"%s: Extra parameters\n","new_device");
      param_4 = 0xffffffea;
    }
  }
  else {
    dev_err(param_1,"%s: Invalid device name\n","new_device");
    param_4 = 0xffffffea;
  }
  return param_4;
}
