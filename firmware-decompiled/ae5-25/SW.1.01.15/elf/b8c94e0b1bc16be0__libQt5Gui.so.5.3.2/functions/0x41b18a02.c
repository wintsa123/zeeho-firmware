// 功能：实现 atWordSeparator：处理相关业务逻辑；调用 QTextEngine::atWordSeparator、FUN_41b17f96，操作全局量 LAB_41b18a22，根据条件分支处理，读写参数对象字段。
// 名称：atWordSeparator
// 地址：0x41b18a02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::atWordSeparator(int) const */

bool QTextEngine::atWordSeparator(int param_1)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;

  uVar1 = FUN_41b17f96(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x34));
  uVar2 = (uint)uVar1;
  if (uVar2 < 0x5f) {
    if (uVar2 < 0x5d) {
      if (0x40 < uVar2) {
        return uVar2 == 0x5b;
      }
      if (uVar2 < 0x3a) {
        bVar4 = 0xd < uVar2 - 0x21;
        bVar3 = uVar2 - 0x21 == 0xe;
        goto LAB_41b18a22;
      }
    }
  }
  else if (uVar2 != 0x60) {
    bVar4 = 2 < uVar2 - 0x7b;
    bVar3 = uVar2 - 0x7b == 3;
LAB_41b18a22:
    return !bVar4 || bVar3;
  }
  return true;
}
