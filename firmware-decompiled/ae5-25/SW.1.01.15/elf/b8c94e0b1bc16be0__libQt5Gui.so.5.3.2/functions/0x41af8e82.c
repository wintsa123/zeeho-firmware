// 功能：实现 imageFormat：转换、编码或序列化数据；调用 QImageReader::imageFormat、FUN_41af89a4、QVariant::toInt、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：imageFormat
// 地址：0x41af8e82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::imageFormat() const */

undefined4 __thiscall QImageReader::imageFormat(QImageReader *this)

{
  int iVar1;
  undefined4 uVar2;
  QVariant aQStack_20 [20];

  iVar1 = FUN_41af89a4(*(undefined4 *)this);
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x20))
                        (*(int **)(*(int *)this + 0x10),0xe), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    (**(code **)(**(int **)(*(int *)this + 0x10) + 0x18))
              (aQStack_20,*(int **)(*(int *)this + 0x10),0xe);
    uVar2 = ::QVariant::toInt((bool *)aQStack_20);
    ::QVariant::~QVariant(aQStack_20);
  }
  return uVar2;
}
