// 功能：实现 imageFormat：转换、编码或序列化数据；调用 QImageReader::imageFormat、FUN_41af8258、QImageIOHandler::format、FUN_41adc2cc，根据条件分支处理，返回处理结果。
// 名称：imageFormat
// 地址：0x41af8910
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::imageFormat(QIODevice*) */

QImageReader * __thiscall QImageReader::imageFormat(QImageReader *this,QIODevice *param_1)

{
  int *piVar1;
  int iVar2;
  QIODevice *pQVar3;
  QIODevice *local_14;

  *(undefined4 **)this = &QArrayData::shared_null;
  local_14 = param_1;
  piVar1 = (int *)FUN_41af8258(param_1,this,1,0,this);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (iVar2 != 0) {
      QImageIOHandler::format();
      pQVar3 = *(QIODevice **)this;
      *(QIODevice **)this = local_14;
      local_14 = pQVar3;
      FUN_41adc2cc(&local_14);
    }
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return this;
}
