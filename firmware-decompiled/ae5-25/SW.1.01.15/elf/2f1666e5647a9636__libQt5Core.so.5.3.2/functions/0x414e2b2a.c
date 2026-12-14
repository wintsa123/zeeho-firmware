// 功能：实现 qstrnicmp：处理相关业务逻辑；调用 QChar::toLower，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qstrnicmp
// 地址：0x414e2b2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qstrnicmp(char const*, char const*, unsigned int) */

int qstrnicmp(char *param_1,char *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;

  if (param_1 == (char *)0x0) {
    iVar2 = -(uint)(param_2 != (char *)0x0);
  }
  else if (param_2 == (char *)0x0) {
    iVar2 = 1;
  }
  else {
    pbVar4 = (byte *)(param_2 + -1);
    pbVar3 = (byte *)param_1;
    do {
      if (pbVar3 == (byte *)(param_1 + param_3)) break;
      bVar1 = QChar::toLower((uint)*pbVar3);
      pbVar4 = pbVar4 + 1;
      iVar2 = QChar::toLower((uint)*pbVar4);
      iVar2 = (uint)bVar1 - iVar2;
      if (iVar2 != 0) {
        return iVar2;
      }
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    iVar2 = 0;
  }
  return iVar2;
}
