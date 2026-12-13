// 功能：QDataStream：读取 Bytes。
// 名称：readBytes
// 地址：0x4154f8a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::readBytes(char*&, unsigned int&) */

QDataStream * __thiscall QDataStream::readBytes(QDataStream *this,char **param_1,uint *param_2)

{
  char *__dest;
  int iVar1;
  char *__src;
  uint uVar2;
  char **__n;
  char **ppcVar3;
  undefined8 uVar4;
  char **local_2c;
  uint *puStack_28;

  iVar1 = *(int *)(this + 4);
  *param_1 = (char *)0x0;
  *param_2 = 0;
  if ((iVar1 != 0) &&
     (local_2c = param_1, puStack_28 = param_2, operator>>(this,(int *)&local_2c),
     local_2c != (char **)0x0)) {
    __src = (char *)0x0;
    __n = (char **)0x0;
    do {
      uVar2 = (int)local_2c - (int)__n;
      if (0xfffff < uVar2) {
        uVar2 = 0x100000;
      }
      ppcVar3 = (char **)((int)__n + uVar2);
      __dest = operator_new__((int)ppcVar3 + 1);
      if (__src != (char *)0x0) {
        memcpy(__dest,__src,(size_t)__n);
        operator_delete__(__src);
      }
      uVar4 = QIODevice::read(*(char **)(this + 4),(ulonglong)uVar2);
      if ((int)((ulonglong)uVar4 >> 0x20) != 0 || uVar2 != (uint)uVar4) {
        operator_delete__(__dest);
        setStatus(this,1);
        return this;
      }
      __src = __dest;
      __n = ppcVar3;
    } while (ppcVar3 < local_2c);
    *param_1 = __dest;
    __dest[(int)local_2c] = '\0';
    *param_2 = (uint)local_2c;
  }
  return this;
}
