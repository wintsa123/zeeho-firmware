// 功能：功能未能确认；可见对 mmiocpy、sscanf 的调用。
// 名称：store_scaling_min_freq
// 地址：0xc05f23a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int store_scaling_min_freq(void *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_f8 [36];
  uint uStack_d4;
  undefined4 uStack_d0;

  mmiocpy(auStack_f8,param_1,0xe0);
  uStack_d4 = *(uint *)((int)param_1 + 0x68);
  uStack_d0 = *(undefined4 *)((int)param_1 + 0x6c);
  iVar2 = sscanf(param_2,"%u",&uStack_d4);
  uVar1 = uStack_d4;
  if (iVar2 == 1) {
    iVar2 = cpufreq_set_policy(param_1,auStack_f8);
    if (iVar2 == 0) {
      *(uint *)((int)param_1 + 0x68) = uVar1;
      iVar2 = param_3;
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
