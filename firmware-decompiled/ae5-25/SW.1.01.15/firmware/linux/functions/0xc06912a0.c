// 功能：重放事件通知：比较升级前后的序号/计数，达到阈值时调用 km_state_notify 并重设定时器。
// 名称：xfrm_replay_notify
// 地址：0xc06912a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_replay_notify(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int aiStack_2c [3];
  undefined4 uStack_20;

  if (param_2 == 0x10) {
    uVar2 = *(uint *)(param_1 + 0x148);
    if ((uVar2 == 0) ||
       (((uint)(*(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x130)) < uVar2 &&
        ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 300)) < uVar2)))) {
      if (-1 < *(int *)(param_1 + 0x140) << 0x1f) {
        return;
      }
      param_2 = 0x20;
    }
    else {
      param_2 = 0x10;
    }
  }
  else if ((param_2 == 0x20) &&
          (iVar1 = memcmp((void *)(param_1 + 0x11c),(void *)(param_1 + 300),0xc), iVar1 == 0)) {
    *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 1;
    return;
  }
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x120);
  uStack_20 = 0x1e;
  aiStack_2c[0] = param_2;
  km_state_notify(param_1,aiStack_2c);
  if ((*(int *)(param_1 + 0x144) == 0) ||
     (iVar1 = mod_timer(param_1 + 0x14c,*(int *)(param_1 + 0x144) + -30000), iVar1 != 0)) {
    return;
  }
  *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) & 0xfffffffe;
  return;
}
