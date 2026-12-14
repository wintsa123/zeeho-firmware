// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::isLetterOrNumber_helper、QChar::isMark，根据条件分支处理，返回处理结果。
// 名称：FUN_415060e8
// 地址：0x415060e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415060e8(ushort param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)param_1;
  if (uVar2 - 0x41 < 0x3a) {
    if (5 < uVar2 - 0x5b) {
      return true;
    }
  }
  else {
    if (uVar2 - 0x30 < 10) {
      return true;
    }
    if ((0x7f < uVar2) && (iVar1 = QChar::isLetterOrNumber_helper(uVar2), iVar1 != 0)) {
      return true;
    }
  }
  iVar1 = QChar::isMark(uVar2);
  if (iVar1 == 0) {
    return uVar2 == 0x5f;
  }
  return true;
}
