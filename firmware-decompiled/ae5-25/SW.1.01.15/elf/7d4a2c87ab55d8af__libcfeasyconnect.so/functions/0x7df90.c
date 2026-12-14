// 功能：释放 QVector<TextElement> 数据：对每个 0x20 字节元素调用 TextElement 析构，再 QArrayData::deallocate。
// 名称：FUN_0007df90
// 地址：0x7df90
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0007df90(QArrayData *param_1)

{
  TextElement *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (this = (TextElement *)(param_1 + iVar1);
      this != (TextElement *)(param_1 + iVar1 + iVar2 * 0x20); this = this + 0x20) {
    TextElement::~TextElement(this);
  }
  QArrayData::deallocate(param_1,0x20,4);
  return;
}
