// 功能：实现 canReadLine：查询、读取或获取所需数据；调用 QIODevice::canReadLine、memchr，返回处理结果。
// 名称：canReadLine
// 地址：0x415595a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::canReadLine() const */

bool __thiscall QIODevice::canReadLine(QIODevice *this)

{
  void *pvVar1;

  pvVar1 = memchr(*(void **)(*(int *)(this + 4) + 0x4c),10,*(size_t *)(*(int *)(this + 4) + 0x48));
  return pvVar1 != (void *)0x0;
}
