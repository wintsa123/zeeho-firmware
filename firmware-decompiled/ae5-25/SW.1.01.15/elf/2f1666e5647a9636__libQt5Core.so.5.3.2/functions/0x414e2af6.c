// 功能：实现 qstricmp：处理相关业务逻辑；调用 QChar::toLower，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qstricmp
// 地址：0x414e2af6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qstricmp(char const*, char const*) */

int qstricmp(char *param_1,char *param_2)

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
    pbVar3 = (byte *)(param_1 + -1);
    pbVar4 = (byte *)(param_2 + -1);
    do {
      pbVar3 = pbVar3 + 1;
      bVar1 = QChar::toLower((uint)*pbVar3);
      pbVar4 = pbVar4 + 1;
      iVar2 = QChar::toLower((uint)*pbVar4);
      iVar2 = (uint)bVar1 - iVar2;
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
    } while (bVar1 != 0);
  }
  return iVar2;
}
