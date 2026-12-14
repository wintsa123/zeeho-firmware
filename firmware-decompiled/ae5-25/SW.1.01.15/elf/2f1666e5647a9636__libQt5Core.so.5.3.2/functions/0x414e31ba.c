// 功能：实现 endsWith：处理相关业务逻辑；调用 QByteArray::endsWith，根据条件分支处理，返回处理结果。
// 名称：endsWith
// 地址：0x414e31ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::endsWith(char) const */

bool __thiscall QByteArray::endsWith(QByteArray *this,char param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = *(int *)this;
  bVar2 = false;
  if (*(int *)(iVar1 + 4) != 0) {
    bVar2 = (uint)*(byte *)(iVar1 + *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0xc) + -1) ==
            (int)param_1;
  }
  return bVar2;
}
