// 功能：实现 startsWith：处理相关业务逻辑；调用 QByteArray::startsWith、memcmp，根据条件分支处理，返回处理结果。
// 名称：startsWith
// 地址：0x414e30d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::startsWith(QByteArray const&) const */

bool __thiscall QByteArray::startsWith(QByteArray *this,QByteArray *param_1)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  int iVar3;

  iVar3 = *(int *)this;
  iVar2 = *(int *)param_1;
  if ((iVar3 == iVar2) || (__n = *(size_t *)(iVar2 + 4), __n == 0)) {
    bVar1 = true;
  }
  else if (*(int *)(iVar3 + 4) < (int)__n) {
    bVar1 = false;
  }
  else {
    iVar2 = memcmp((void *)(*(int *)(iVar3 + 0xc) + iVar3),(void *)(iVar2 + *(int *)(iVar2 + 0xc)),
                   __n);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
