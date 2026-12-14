// 功能：实现 mmc_set_initial_state：设置、写入或发送数据；调用 mmc_retune_disable，根据条件分支处理，读写参数对象字段。
// 名称：mmc_set_initial_state
// 地址：0x117d4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_set_initial_state(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  mmc_retune_disable();
  *(undefined1 *)(param_1 + 0x1a1) = 0;
  *(undefined1 *)(param_1 + 0x1a2) = 0;
  *(undefined2 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x19e) = 2;
  *(char *)(param_1 + 0x19f) = (char)((*(uint *)(param_1 + 0x174) & 0x1f) >> 4);
  if (*(int *)(param_1 + 0x178) << 0xb < 0) {
    iVar2 = *(int *)(param_1 + 0x144);
    pcVar1 = *(code **)(iVar2 + 0x30);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,param_1 + 0x198,pcVar1,iVar2,param_4);
      (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
      return;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x144);
  }
  (**(code **)(iVar2 + 0xc))(param_1,param_1 + 0x198);
  return;
}
