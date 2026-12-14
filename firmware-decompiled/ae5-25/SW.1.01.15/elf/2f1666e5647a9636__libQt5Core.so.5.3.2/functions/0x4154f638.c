// 功能：实现 atEnd：处理相关业务逻辑；调用 QDataStream::atEnd，根据条件分支处理，读写参数对象字段，返回处理结果。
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
