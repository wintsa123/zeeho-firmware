// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、dfb_state_init、dfb_gfxcard_blit、dfb_gfxcard_stop_drawing、pthread_mutex_unlock，操作全局量 DAT_000c0f38、DAT_000c0f50，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077038
// 地址：0x77038
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00077038(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_3 == (int *)0x0) {
    local_30 = *(int *)(param_1 + 0xd0);
    local_2c = *(int *)(param_1 + 0xd4);
    local_38 = 0;
    local_34 = 0;
  }
  else {
    local_38 = *param_3;
    local_34 = param_3[1];
    local_30 = (param_3[2] - local_38) + 1;
    local_2c = (param_3[3] - local_34) + 1;
  }
  iVar6 = local_34;
  iVar5 = local_38;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0f38);
  if (DAT_000c0f50 == '\0') {
    dfb_state_init(&DAT_000c0f58,0);
    DAT_000c100c = 1;
    DAT_000c0f50 = '\x01';
    DAT_000c1014 = 0;
  }
  iVar2 = *(int *)(param_1 + 0xd0);
  iVar3 = *(int *)(param_1 + 0xd4);
  DAT_000c0f9c = iVar2 + -1;
  DAT_000c0fa0 = iVar3 + -1;
  if (param_4 == 0x5a) {
    iVar4 = 0x2000;
    iVar6 = (iVar2 - local_30) - local_38;
    iVar5 = local_34;
  }
  else if (param_4 == 0xb4) {
    iVar4 = 0x1000;
    iVar6 = (iVar3 - local_2c) - local_34;
    iVar5 = (iVar2 - local_30) - local_38;
  }
  else if (param_4 == 0x10e) {
    iVar4 = 0x4000;
    iVar5 = (iVar3 - local_2c) - local_34;
    iVar6 = local_38;
  }
  else {
    iVar4 = 0;
  }
  uVar1 = DAT_000c0f84 | 0x30000304;
  if (DAT_000c0f90 != iVar4) {
    uVar1 = DAT_000c0f84 | 0x30000306;
    DAT_000c0f90 = iVar4;
  }
  DAT_000c0f84 = uVar1;
  DAT_000c0fbc = param_1;
  DAT_000c0fc0 = param_1;
  DAT_000c1010 = param_2;
  DAT_000c1018 = param_2;
  dfb_gfxcard_blit(&local_38,iVar5,iVar6,&DAT_000c0f58);
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && ((int)(DAT_000c0f80 << 0xf) < 0)) {
    dfb_gfxcard_stop_drawing(DAT_000c0f60,&DAT_000c0f58);
    DAT_000c0f60 = 0;
    DAT_000c0f80 = DAT_000c0f80 & 0xfffeffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0f38);
  return;
}
