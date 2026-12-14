// 功能：QString 追加单个 QChar：必要时重新分配数据区，更新长度并写入新字符与终止符 0。
// 名称：operator+=
// 地址：0x2f51c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(QChar) */

QString * __thiscall QString::operator+=(QString *this,undefined2 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = *(uint **)this;
  if ((1 < *puVar2) || ((puVar2[2] & 0x7fffffff) < puVar2[1] + 2)) {
    ::QString::reallocData((uint)this,SUB41(puVar2[1] + 2,0));
  }
  iVar4 = *(int *)this;
  iVar1 = *(int *)(iVar4 + 4);
  iVar3 = *(int *)(iVar4 + 0xc);
  *(int *)(iVar4 + 4) = iVar1 + 1;
  iVar4 = iVar4 + iVar1 * 2;
  *(undefined2 *)(iVar4 + iVar3) = param_2;
  *(undefined2 *)(iVar4 + iVar3 + 2) = 0;
  return this;
}
