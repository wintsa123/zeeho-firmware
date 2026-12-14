// 功能：实现 format：转换、编码或序列化数据；调用 QImageReader::format、FUN_41af89a4、QImageIOHandler::format、FUN_41ad6a76，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：format
// 地址：0x41af8de4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::format() const */

void QImageReader::format(void)

{
  int *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *(int *)*in_r1;
  if (*(int *)(iVar1 + 4) == 0) {
    iVar1 = FUN_41af89a4();
    if ((iVar1 == 0) || (iVar1 = (**(code **)(**(int **)(*in_r1 + 0x10) + 0xc))(), iVar1 == 0)) {
      *in_r0 = (int)&QArrayData::shared_null;
    }
    else {
      QImageIOHandler::format();
    }
  }
  else {
    *in_r0 = iVar1;
    FUN_41ad6a76(iVar1);
  }
  return;
}
