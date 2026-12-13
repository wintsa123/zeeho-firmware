// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：indexOf
// 地址：0x414e2ed4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::indexOf(char, int) const */

int __thiscall QByteArray::indexOf(QByteArray *this,char param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)this;
  iVar4 = *(int *)(iVar3 + 4);
  if (param_2 < 0) {
    param_2 = param_2 + iVar4 & ~(param_2 + iVar4 >> 0x1f);
  }
  if (param_2 < iVar4) {
    iVar5 = *(int *)(iVar3 + 0xc);
    pbVar1 = (byte *)(param_2 + iVar5 + iVar3);
    do {
      pbVar2 = pbVar1;
      if (pbVar2 == (byte *)(iVar4 + iVar5 + iVar3)) goto LAB_414e2f06;
      pbVar1 = pbVar2 + 1;
    } while ((uint)*pbVar2 != (int)param_1);
    iVar3 = (int)pbVar2 - (iVar3 + iVar5);
  }
  else {
LAB_414e2f06:
    iVar3 = -1;
  }
  return iVar3;
}
