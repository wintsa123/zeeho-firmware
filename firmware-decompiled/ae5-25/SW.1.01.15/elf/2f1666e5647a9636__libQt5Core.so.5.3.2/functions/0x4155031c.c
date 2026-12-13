// 功能：QDir：判断是否为 Root。
// 名称：isRoot
// 地址：0x4155031c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::isRoot() const */

uint QDir::isRoot(void)

{
  int *in_r0;
  int *piVar1;
  uint uVar2;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;

  piVar1 = *(int **)(*in_r0 + 0x1c);
  if (piVar1 == (int *)0x0) {
    uVar2 = FUN_4157372a(*in_r0 + 0x20,in_r1,in_r2,in_r3);
    return uVar2;
  }
  uVar2 = (**(code **)(*piVar1 + 0x54))(piVar1,0xff00000);
  return (uVar2 & 0xffffff) >> 0x17;
}
