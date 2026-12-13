// 功能：QString：在末尾追加内容。
// 名称：append
// 地址：0x4150efe8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::append(QChar) */

QString * __thiscall QString::append(QString *this,undefined2 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = *(uint **)this;
  if ((1 < *puVar2) || ((puVar2[2] & 0x7fffffff) < puVar2[1] + 2)) {
    reallocData(this,puVar2[1] + 2,true);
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
