// 功能：功能未能确认；可见对 mtdev_init、mtdev_configure 的调用。
// 名称：mtdev_open
// 地址：0x11b04
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

int mtdev_open(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  iVar2 = -0x16;
  if (((uVar1 == 0) && (iVar2 = mtdev_init(), iVar2 == 0)) &&
     (iVar2 = mtdev_configure(param_1,param_2), iVar2 == 0)) {
    return 0;
  }
  mtdev_close(param_1);
  return iVar2;
}
