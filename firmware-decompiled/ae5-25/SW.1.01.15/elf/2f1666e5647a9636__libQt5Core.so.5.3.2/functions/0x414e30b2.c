// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QByteArray::count，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：count
// 地址：0x414e30b2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::count(char) const */

int __thiscall QByteArray::count(QByteArray *this,char param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;

  iVar2 = *(int *)this;
  iVar1 = 0;
  pbVar3 = (byte *)(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4));
  while (pbVar3 != (byte *)(iVar2 + *(int *)(iVar2 + 0xc))) {
    pbVar3 = pbVar3 + -1;
    if ((uint)*pbVar3 == (int)param_1) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
