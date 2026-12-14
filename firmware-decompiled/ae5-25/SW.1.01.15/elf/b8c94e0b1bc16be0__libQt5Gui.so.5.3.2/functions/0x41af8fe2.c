// 功能：实现 canRead：查询、读取或获取所需数据；调用 QImageReader::canRead、FUN_41af89a4，根据条件分支处理，返回处理结果。
// 名称：canRead
// 地址：0x41af8fe2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::canRead() const */

void __thiscall QImageReader::canRead(QImageReader *this)

{
  int iVar1;

  iVar1 = FUN_41af89a4(*(undefined4 *)this);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41af8ffa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 0x10) + 0xc))();
  return;
}
