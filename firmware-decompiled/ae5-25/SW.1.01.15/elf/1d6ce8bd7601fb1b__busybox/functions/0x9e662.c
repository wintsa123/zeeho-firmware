// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009e662
// 地址：0x9e662
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009e662(uint param_1,int param_2,uint *param_3)

{
  int iVar1;

  if ((param_2 == 0) || (param_1 < 3)) {
    software_interrupt(0);
    if (param_1 != 0) {
      return -param_1;
    }
    iVar1 = 0;
    if (param_3 != (uint *)0x0) {
      *param_3 = *param_3 & 0x7fffffff;
      param_3[1] = param_3[1] & 0xfffffffc;
      return 0;
    }
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
