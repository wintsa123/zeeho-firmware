// 功能：注册自定义 POSIX clock：校验 clockid 范围、回调完整性与唯一性后写入 posix_clocks 表
// 名称：posix_timers_register_clock
// 地址：0xc0446204
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_timers_register_clock(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (0xf < param_1) {
    printk(&DAT_c074ff9c,param_1);
    return;
  }
  if (param_2[2] == 0) {
    printk(&DAT_c074ffcc,param_1);
    return;
  }
  if (*param_2 == 0) {
    printk(&DAT_c074fff4,param_1);
    return;
  }
  iVar1 = param_1 * 0x28;
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  iVar4 = param_2[3];
  *(int *)(iVar1 + -0x3f7bf9f4) = *param_2;
  *(int *)(iVar1 + -0x3f7bf9f0) = iVar2;
  *(int *)(iVar1 + -0x3f7bf9ec) = iVar3;
  *(int *)(iVar1 + -0x3f7bf9e8) = iVar4;
  iVar2 = param_2[5];
  iVar3 = param_2[6];
  iVar4 = param_2[7];
  *(int *)(iVar1 + -0x3f7bf9e4) = param_2[4];
  *(int *)(iVar1 + -0x3f7bf9e0) = iVar2;
  *(int *)(iVar1 + -0x3f7bf9dc) = iVar3;
  *(int *)(iVar1 + -0x3f7bf9d8) = iVar4;
  iVar2 = param_2[9];
  *(int *)(iVar1 + -0x3f7bf9d4) = param_2[8];
  *(int *)(iVar1 + -0x3f7bf9d0) = iVar2;
  return;
}
