// 功能：功能未能确认；可见函数指针操作。
// 名称：atEnd
// 地址：0x4154f638
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::atEnd() const */

undefined4 __thiscall QDataStream::atEnd(QDataStream *this)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x4154f640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x48))();
  return uVar1;
}
