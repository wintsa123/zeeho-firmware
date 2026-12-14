// 功能：实现 loopCount：检查条件或比较数据并返回判断结果；调用 QImageReader::loopCount、FUN_41af89a4，根据条件分支处理，返回处理结果。
// 名称：loopCount
// 地址：0x41af903a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::loopCount() const */

undefined4 __thiscall QImageReader::loopCount(QImageReader *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41af89a4(*(undefined4 *)this);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x41af9052. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x2c))();
  return uVar2;
}
