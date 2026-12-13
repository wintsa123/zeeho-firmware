// 功能：功能未能确认；可见对 down_write、printk 的调用。
// 名称：thaw_super
// 地址：0xc0494180
// 组件：Linux
// 反编译器：Ghidra 12.2

int thaw_super(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = param_1 + 0x44;
  down_write(iVar3);
  if (*(int *)(param_1 + 0x168) == 4) {
    if (*(int *)(param_1 + 0x34) << 0x1f < 0) {
      *(undefined4 *)(param_1 + 0x168) = 0;
    }
    else {
      pcVar2 = *(code **)(*(int *)(param_1 + 0x24) + 0x2c);
      if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(param_1), iVar1 != 0)) {
        printk(&DAT_c07557c8);
        up_write(iVar3);
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x168) = 0;
      percpu_up_write(param_1 + 0x1ec);
      percpu_up_write(param_1 + 0x1b0);
      percpu_up_write(param_1 + 0x174);
    }
    __wake_up(param_1 + 0x16c,3,1,0);
    deactivate_locked_super(param_1);
    iVar1 = 0;
  }
  else {
    iVar1 = -0x16;
    up_write(iVar3);
  }
  return iVar1;
}
