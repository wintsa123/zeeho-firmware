// 功能：QXmlUtils：判断是否为 NCName。
// 名称：isNCName
// 地址：0x415d90d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlUtils::isNCName(QStringRef const&) */

undefined4 QXmlUtils::isNCName(QStringRef *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 8) != 0) {
    sVar1 = *(short *)(**(int **)param_1 + *(int *)(param_1 + 4) * 2 +
                      *(int *)(**(int **)param_1 + 0xc));
    iVar2 = isLetter(sVar1);
    if (((iVar2 != 0) || (sVar1 == 0x5f)) || (sVar1 == 0x3a)) {
      iVar4 = *(int *)(param_1 + 8);
      iVar2 = 0;
      while( true ) {
        if (iVar4 <= iVar2) {
          return 1;
        }
        sVar1 = *(short *)(**(int **)param_1 + (*(int *)(param_1 + 4) + iVar2) * 2 +
                          *(int *)(**(int **)param_1 + 0xc));
        iVar3 = isNameChar(sVar1);
        if ((iVar3 == 0) || (sVar1 == 0x3a)) break;
        iVar2 = iVar2 + 1;
      }
    }
  }
  return 0;
}
