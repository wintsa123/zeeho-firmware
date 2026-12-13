// 功能：功能未能确认；可见对 mutex_lock、update_flag 的调用。
// 名称：cpuset_css_offline
// 地址：0xc045c914
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045c91a) */

void cpuset_css_offline(int param_1)

{
  undefined4 extraout_r1;
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte in_Q;

  cVar4 = '\0';
  mutex_lock(&DAT_c0817c30);
  cVar3 = (*(uint *)(param_1 + 0x68) & 0x40) != 0;
  iVar1 = *(uint *)(param_1 + 0x68) << 0x1a;
  cVar5 = iVar1 == 0;
  cVar2 = '\0';
  if (iVar1 < 0) {
    cVar5 = '\0';
    cVar2 = '\0';
    update_flag(5,param_1,0);
  }
  static_key_slow_dec(0xc08422bc);
  static_key_slow_dec(0xc08422b0);
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 0xfffffffe;
  mutex_unlock(&DAT_c0817c30,extraout_r1,
               (uint)(byte)(cVar2 << 4 | cVar5 << 3 | cVar3 << 2 | cVar4 << 1 | in_Q) << 0x1b);
  return;
}
