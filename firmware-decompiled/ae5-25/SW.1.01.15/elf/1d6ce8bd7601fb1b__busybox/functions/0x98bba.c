// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00098bba
// 地址：0x98bba
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098bba(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 uStack_4;

  software_interrupt(0);
  local_c = param_2;
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_000850cc(param_2,param_3,param_4,param_5,param_1,&local_c);
  return;
}
