// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009ed5c
// 地址：0x9ed5c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009ed5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;

  software_interrupt(0);
  local_10 = param_1;
  uStack_c = param_2;
  iVar1 = FUN_000850cc(param_1,param_4,param_3,&local_10);
  if (iVar1 != 0) {
    local_10 = 0xffffffff;
    uStack_c = 0xffffffff;
  }
  return CONCAT44(uStack_c,local_10);
}
