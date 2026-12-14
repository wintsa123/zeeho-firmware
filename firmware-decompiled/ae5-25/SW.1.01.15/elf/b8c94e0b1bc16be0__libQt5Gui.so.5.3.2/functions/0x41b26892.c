// 功能：实现 blockNumber：处理相关业务逻辑；调用 QTextBlock::blockNumber、FUN_41b275b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：blockNumber
// 地址：0x41b26892
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::blockNumber() const */

undefined4 __thiscall QTextBlock::blockNumber(QTextBlock *this)

{
  undefined4 uVar1;

  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0xffffffff;
  }
  uVar1 = FUN_41b275b4(*(int *)this + 0x9c,*(int *)(this + 4),1);
  return uVar1;
}
