// 功能：功能未能确认；可见对 mmiocpy、sscanf 的调用。
// 名称：store_scaling_max_freq
// 地址：0xc05f235c
// 组件：Linux
// 反编译器：Ghidra 12.2

int store_scaling_max_freq(void *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_f8 [36];
  undefined4 uStack_d4;
  uint auStack_d0 [47];

  mmiocpy(auStack_f8,param_1,0xe0);
  uStack_d4 = *(undefined4 *)((int)param_1 + 0x68);
  auStack_d0[0] = *(uint *)((int)param_1 + 0x6c);
  iVar2 = sscanf(param_2,"%u",auStack_d0);
  uVar1 = auStack_d0[0];
  if (iVar2 == 1) {
    iVar2 = cpufreq_set_policy(param_1,auStack_f8);
    if (iVar2 == 0) {
      *(uint *)((int)param_1 + 0x6c) = uVar1;
      iVar2 = param_3;
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
