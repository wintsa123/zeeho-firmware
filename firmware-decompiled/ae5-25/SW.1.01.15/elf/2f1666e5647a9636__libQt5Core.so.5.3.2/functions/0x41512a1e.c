// 功能：QAbstractConcatenable：转换 FromAscii。
// 名称：convertFromAscii
// 地址：0x41512a1e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractConcatenable::convertFromAscii(char const*, int, QChar*&) */

void QAbstractConcatenable::convertFromAscii(char *param_1,int param_2,QChar **param_3)

{
  byte bVar1;
  bool bVar2;
  ushort *puVar3;
  int iVar4;
  QArrayData *local_14;

  local_14 = (QArrayData *)param_2;
  if (param_2 == -1) {
    if (param_1 == (char *)0x0) {
      return;
    }
    while( true ) {
      bVar1 = *param_1;
      if ((char)bVar1 < '\x01') break;
      puVar3 = (ushort *)*param_3;
      *param_3 = (QChar *)(puVar3 + 1);
      *puVar3 = (ushort)bVar1;
      param_1 = param_1 + 1;
    }
    if (bVar1 == 0) {
      return;
    }
  }
  else {
    for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
      bVar1 = param_1[iVar4];
      if (param_1[iVar4] < '\0') goto LAB_41512a60;
      puVar3 = (ushort *)*param_3;
      *param_3 = (QChar *)(puVar3 + 1);
      *puVar3 = (ushort)bVar1;
    }
    if (iVar4 == param_2) {
      return;
    }
LAB_41512a60:
    param_1 = param_1 + iVar4;
    if (((byte *)param_1 == (byte *)0x0) || (param_2 - iVar4 != -1)) goto LAB_41512a74;
  }
  strlen(param_1);
LAB_41512a74:
  QString::fromUtf8_helper((char *)&local_14,(int)param_1);
  memcpy(*param_3,local_14 + *(int *)(local_14 + 0xc),*(int *)(local_14 + 4) << 1);
  *param_3 = *param_3 + *(int *)(local_14 + 4) * 2;
  if (*(int *)local_14 != 0) {
    if (*(int *)local_14 == -1) {
      return;
    }
    do {
      ExclusiveAccess(local_14);
      iVar4 = *(int *)local_14;
      bVar2 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar2);
    *(int *)local_14 = iVar4 + -1;
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_14,2,4);
  return;
}
