// 功能：实现 willGrow：处理相关业务逻辑；调用 QHashData::willGrow、QHashData::rehash，根据条件分支处理，返回处理结果。
// 名称：willGrow
// 地址：0x41873948
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::willGrow() */

bool __thiscall QHashData::willGrow(QHashData *this)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 0xc);
  iVar2 = *(int *)(this + 0x18);
  if (iVar2 <= iVar1) {
    QHashData::rehash((int)this);
  }
  return iVar2 <= iVar1;
}
