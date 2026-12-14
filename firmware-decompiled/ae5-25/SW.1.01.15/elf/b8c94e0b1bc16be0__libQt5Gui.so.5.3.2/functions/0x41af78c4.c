// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，使用常量 0xffff、0x8000、0xff00，返回处理结果。
// 名称：FUN_41af78c4
// 地址：0x41af78c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41af78c4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = param_1 >> 0x18;
  if (uVar1 == 0xff) {
    uVar2 = param_1;
  }
  else {
    uVar2 = 0;
    if (uVar1 != 0) {
      iVar3 = *(int *)(qt_inv_premul_factor + uVar1 * 4);
      uVar2 = iVar3 * ((param_1 & 0xffff) >> 8) + 0x8000 >> 8 & 0xff00 |
              iVar3 * ((param_1 & 0xffffff) >> 0x10) + 0x8000 & 0xff0000 |
              (iVar3 * (param_1 & 0xff) + 0x8000 & 0xffffff) >> 0x10 | uVar1 << 0x18;
    }
  }
  return uVar2;
}
