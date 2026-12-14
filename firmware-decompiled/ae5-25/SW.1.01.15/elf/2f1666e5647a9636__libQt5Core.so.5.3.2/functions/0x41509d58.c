// 功能：实现 exactMatch：检查条件或比较数据并返回判断结果；调用 QRegExp::exactMatch、FUN_41508e7c、FUN_41509aa6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：exactMatch
// 地址：0x41509d58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::exactMatch(QString const&) const */

bool __thiscall QRegExp::exactMatch(QRegExp *this,QString *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;

  FUN_41508e7c(*(undefined4 *)this);
  iVar1 = *(int *)param_1;
  FUN_41509aa6(*(int *)this + 0x1c,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0,
               *(undefined1 *)(*(int *)this + 0x10),1,0);
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)(iVar1 + 100);
  bVar3 = puVar2[1] != *(int *)(*(int *)param_1 + 4);
  if (bVar3) {
    *puVar2 = 0;
    puVar2[1] = *(undefined4 *)(iVar1 + 0x78);
  }
  return !bVar3;
}
