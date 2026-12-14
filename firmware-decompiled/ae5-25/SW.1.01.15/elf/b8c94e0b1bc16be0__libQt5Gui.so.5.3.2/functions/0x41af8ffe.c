// 功能：实现 jumpToNextImage：处理相关业务逻辑；调用 QImageReader::jumpToNextImage、FUN_41af89a4，根据条件分支处理，返回处理结果。
// 名称：jumpToNextImage
// 地址：0x41af8ffe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::jumpToNextImage() */

void __thiscall QImageReader::jumpToNextImage(QImageReader *this)

{
  int iVar1;

  iVar1 = FUN_41af89a4(*(undefined4 *)this);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41af9016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 0x10) + 0x24))();
  return;
}
