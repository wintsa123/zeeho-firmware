// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009c094
// 地址：0x9c094
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009c094(int param_1,int param_2)

{
  param_1 = param_1 + 0x104;
  if (param_2 == 0) {
    param_1 = 0;
  }
  software_interrupt(0);
  return CONCAT44(param_1,param_2);
}
