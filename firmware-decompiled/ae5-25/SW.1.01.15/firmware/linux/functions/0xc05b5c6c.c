// 功能：释放 CD 设备：递减独占计数/解锁门禁，处理托盘状态并唤醒等待者。
// 名称：cdrom_release
// 地址：0xc05b5c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdrom_release(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_54 [2];
  undefined1 uStack_52;
  int iStack_48;
  int iStack_44;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  iVar1 = param_1[0xb];
  iVar2 = *param_1;
  if (0 < iVar1) {
    iVar1 = iVar1 + -1;
    param_1[0xb] = iVar1;
  }
  if (iVar1 == 0) {
    if ((*(short *)((int)param_1 + 0x4e) == 0x1a) && (*(char *)((int)param_1 + 0x4d) != '\0')) {
      printk(&DAT_c077039c,param_1 + 0xc);
      __memzero(auStack_54,0x2c);
      auStack_54[0] = 0x35;
      uStack_30 = 3000;
      uStack_38 = 3;
      iStack_48 = iVar1;
      iStack_44 = iVar1;
      (**(code **)(*param_1 + 0x3c))(param_1,auStack_54);
      __memzero(auStack_54,0x2c);
      uStack_38 = 3;
      uStack_30 = 300000;
      auStack_54[0] = 0x5b;
      uStack_34 = 1;
      iStack_48 = iVar1;
      iStack_44 = iVar1;
      (**(code **)(*param_1 + 0x3c))(param_1,auStack_54);
      __memzero(auStack_54,0x2c);
      uStack_30 = 300000;
      uStack_38 = 3;
      auStack_54[0] = 0x5b;
      uStack_34 = 1;
      uStack_52 = 2;
      iStack_48 = iVar1;
      iStack_44 = iVar1;
      (**(code **)(*param_1 + 0x3c))(param_1,auStack_54);
      *(undefined1 *)((int)param_1 + 0x4d) = 0;
    }
    if ((*(int *)(iVar2 + 0x34) << 0x1d < 0) && ((*(byte *)(param_1 + 0x11) & 4) == 0)) {
      (**(code **)(iVar2 + 0x18))(param_1);
    }
  }
  if ((param_1[8] << 0x1d < 0) && (param_2 << 0x19 < 0)) {
    (**(code **)(iVar2 + 4))(param_1);
    return;
  }
  (**(code **)(iVar2 + 4))(param_1);
  if (((param_1[0xb] == 0) && (param_1[8] << 0x1e < 0)) &&
     ((int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x1e) < 0)) {
    (**(code **)(iVar2 + 0x14))(param_1,1);
  }
  return;
}
