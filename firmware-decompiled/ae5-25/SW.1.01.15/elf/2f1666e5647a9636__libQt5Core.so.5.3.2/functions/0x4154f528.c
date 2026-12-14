// 功能：实现 canReadLine：查询、读取或获取所需数据；调用 QBuffer::canReadLine、QIODevice::isOpen、QByteArray::indexOf、memchr，根据条件分支处理，返回处理结果。
// 名称：canReadLine
// 地址：0x4154f528
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::canReadLine() const */

uint __thiscall QBuffer::canReadLine(QBuffer *this)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  QByteArray *this_00;

  iVar3 = *(int *)(this + 4);
  uVar1 = QIODevice::isOpen((QIODevice *)this);
  if (uVar1 != 0) {
    this_00 = *(QByteArray **)(iVar3 + 0x80);
    iVar3 = (**(code **)(*(int *)this + 0x3c))(this);
    iVar3 = QByteArray::indexOf(this_00,'\n',iVar3);
    if (iVar3 == -1) {
      pvVar2 = memchr(*(void **)(*(int *)(this + 4) + 0x4c),10,
                      *(size_t *)(*(int *)(this + 4) + 0x48));
      return (uint)(pvVar2 != (void *)0x0);
    }
  }
  return uVar1;
}
