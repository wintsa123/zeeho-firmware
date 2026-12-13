// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000850e8
// 地址：0x850e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000850e8(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_4;

  puVar2 = param_2;
  if (param_3 < 0x15) {
    uVar1 = 0;
    if ((1 << (param_3 & 0xff) & 0x1f200eU) != 0) {
      uVar1 = param_4;
      puVar2 = &local_4;
    }
  }
  else {
    uVar1 = 0;
  }
  software_interrupt(0);
  local_4 = param_4;
  FUN_000850cc(param_1,param_2,param_3 | 0x100,uVar1,param_1,puVar2);
  return;
}
