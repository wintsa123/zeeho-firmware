// 功能：实现 length：检查条件或比较数据并返回判断结果；调用 QDomNodeList::length、FUN_0001c59c、FUN_0001fff8，根据条件分支处理，返回处理结果。
// 名称：length
// 地址：0x201f0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNodeList::length() const */

int __thiscall QDomNodeList::length(QDomNodeList *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = 0;
  if (*(int *)(iVar2 + 4) != 0) {
    iVar1 = FUN_0001c59c();
    if ((iVar1 == 0) || (*(int *)(iVar2 + 0x14) != *(int *)(iVar1 + 0x40))) {
      FUN_0001fff8(iVar2);
    }
    iVar1 = *(int *)(*(int *)(iVar2 + 0x10) + 0xc) - *(int *)(*(int *)(iVar2 + 0x10) + 8);
  }
  return iVar1;
}
