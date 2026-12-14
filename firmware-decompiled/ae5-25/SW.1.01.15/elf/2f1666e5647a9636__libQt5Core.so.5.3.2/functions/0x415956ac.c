// 功能：实现 operator>：处理相关业务逻辑；调用 QUuid::TEMPNAMEPLACEHOLDERVALUE、variant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator>
// 地址：0x415956ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::TEMPNAMEPLACEHOLDERVALUE(QUuid const&) const */

bool __thiscall QUuid::operator>(QUuid *this,QUuid *param_1)

{
  int iVar1;
  int iVar2;
  QUuid *pQVar4;
  QUuid *pQVar3;
  QUuid *pQVar5;
  bool bVar6;
  bool bVar7;

  iVar1 = variant(this);
  iVar2 = variant(param_1);
  if (iVar1 == iVar2) {
    bVar7 = *(uint *)param_1 <= *(uint *)this;
    bVar6 = false;
    if (*(uint *)this == *(uint *)param_1) {
      bVar7 = *(ushort *)(param_1 + 4) <= *(ushort *)(this + 4);
      bVar6 = false;
      if (*(ushort *)(this + 4) == *(ushort *)(param_1 + 4)) {
        bVar7 = *(ushort *)(param_1 + 6) <= *(ushort *)(this + 6);
        bVar6 = false;
        if (*(ushort *)(this + 6) == *(ushort *)(param_1 + 6)) {
          pQVar4 = this + 8;
          pQVar5 = param_1 + 8;
          while( true ) {
            pQVar3 = pQVar4 + 1;
            bVar7 = (byte)*pQVar5 <= (byte)*pQVar4;
            bVar6 = *pQVar4 == *pQVar5;
            if (!bVar6) break;
            pQVar4 = pQVar3;
            pQVar5 = pQVar5 + 1;
            if (pQVar3 == this + 0x10) {
              return false;
            }
          }
        }
      }
    }
    bVar7 = bVar7 && !bVar6;
  }
  else {
    iVar1 = variant(this);
    iVar2 = variant(param_1);
    if (iVar2 < iVar1) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
  }
  return bVar7;
}
