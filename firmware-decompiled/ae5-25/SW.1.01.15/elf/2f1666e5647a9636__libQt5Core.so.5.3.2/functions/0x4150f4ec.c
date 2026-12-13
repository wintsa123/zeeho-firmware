// 功能：QString：插入元素。
// 名称：insert
// 地址：0x4150f4ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::insert(int, QChar) */

QString * __thiscall QString::insert(QString *this,int param_1,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((-1 < param_1) || (param_1 = param_1 + *(int *)(*(int *)this + 4), -1 < param_1)) {
    iVar1 = *(int *)(*(int *)this + 4);
    if (iVar1 < param_1) {
      iVar1 = param_1;
    }
    expand(this,iVar1);
    iVar1 = *(int *)this;
    iVar2 = (param_1 + 1) * 2;
    iVar3 = iVar2 + -2;
    memmove((void *)(iVar1 + iVar2 + *(int *)(iVar1 + 0xc)),
            (void *)(iVar3 + *(int *)(iVar1 + 0xc) + iVar1),
            ((*(int *)(iVar1 + 4) - param_1) + -1) * 2);
    *(undefined2 *)(iVar3 + *(int *)this + *(int *)(*(int *)this + 0xc)) = param_3;
  }
  return this;
}
