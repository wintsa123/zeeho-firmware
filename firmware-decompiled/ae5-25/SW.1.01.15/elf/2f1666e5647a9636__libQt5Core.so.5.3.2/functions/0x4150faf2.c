// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QString::remove、FUN_4150c218，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：remove
// 地址：0x4150faf2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::remove(QChar, Qt::CaseSensitivity) */

QString * __thiscall QString::remove(QString *this,short param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_3 == 1) {
    iVar3 = 0;
    while (iVar1 = *(int *)this, iVar3 < *(int *)(iVar1 + 4)) {
      if (*(short *)(iVar1 + iVar3 * 2 + *(int *)(iVar1 + 0xc)) == param_2) {
        remove(this,iVar3,1);
      }
      else {
        iVar3 = iVar3 + 1;
      }
    }
  }
  else {
    iVar1 = 0;
    iVar3 = FUN_4150c218(param_2);
    while (iVar2 = *(int *)this, iVar1 < *(int *)(iVar2 + 4)) {
      iVar2 = FUN_4150c218(*(undefined2 *)(iVar2 + iVar1 * 2 + *(int *)(iVar2 + 0xc)));
      if (iVar3 == iVar2) {
        remove(this,iVar1,1);
      }
      else {
        iVar1 = iVar1 + 1;
      }
    }
  }
  return this;
}
