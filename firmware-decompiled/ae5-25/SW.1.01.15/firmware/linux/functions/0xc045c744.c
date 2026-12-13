// 功能：更新 flag。
// 名称：update_flag
// 地址：0xc045c744
// 组件：Linux
// 反编译器：Ghidra 12.2

int update_flag(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [44];

  iVar1 = kmemdup(param_2,0xa0,0x24000c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
    *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
    if (param_3 == 0) {
      _clear_bit();
    }
    else {
      _set_bit(param_1,iVar1 + 0x68);
    }
    iVar2 = validate_change(param_2,iVar1);
    if (-1 < iVar2) {
      if ((-((*(int *)(iVar1 + 0x68) << 0x18) >> 0x1f) ==
           -((*(int *)(param_2 + 0x68) << 0x18) >> 0x1f)) &&
         (-((*(int *)(iVar1 + 0x68) << 0x19) >> 0x1f) ==
          -((*(int *)(param_2 + 0x68) << 0x19) >> 0x1f))) {
        disableIRQinterrupts();
        *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(iVar1 + 0x68);
        enableIRQinterrupts();
      }
      else {
        disableIRQinterrupts();
        *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(iVar1 + 0x68);
        enableIRQinterrupts();
        css_task_iter_start(param_2,auStack_40);
        while (iVar3 = css_task_iter_next(auStack_40), iVar3 != 0) {
          cpuset_update_task_spread_flag(param_2);
        }
        css_task_iter_end(auStack_40);
      }
    }
    kfree(iVar1);
  }
  return iVar2;
}
