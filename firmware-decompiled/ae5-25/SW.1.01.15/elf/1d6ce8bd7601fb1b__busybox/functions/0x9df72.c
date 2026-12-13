// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009df72
// 地址：0x9df72
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009df72(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = 0x80;
  }
  uVar2 = uVar2 | 1;
  software_interrupt(0);
  iVar1 = param_1 + 0x26;
  if (param_1 + 0x26 == 0) {
    uVar2 = 1;
    software_interrupt(0);
    iVar1 = param_1;
  }
  return CONCAT44(uVar2,iVar1);
}
