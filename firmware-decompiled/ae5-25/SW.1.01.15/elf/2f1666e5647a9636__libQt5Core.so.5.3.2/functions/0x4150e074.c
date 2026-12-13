// 功能：构造 QString 对象。
// 名称：QString
// 地址：0x4150e074
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::QString(QChar const*, int) */

QString * __thiscall QString::QString(QString *this,QChar *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (QChar *)0x0) {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    if (param_2 < 0) {
      for (param_2 = 0; *(short *)(param_1 + param_2 * 2) != 0; param_2 = param_2 + 1) {
      }
    }
    if (param_2 == 0) {
      uVar1 = FUN_415125b4(0,0);
      *(undefined4 *)this = uVar1;
    }
    else {
      iVar2 = FUN_415125b4(param_2 + 1,0);
      *(int *)this = iVar2;
      if (iVar2 == 0) {
        qBadAlloc();
      }
      iVar2 = *(int *)this;
      *(int *)(iVar2 + 4) = param_2;
      memcpy((void *)(*(int *)(iVar2 + 0xc) + iVar2),param_1,param_2 * 2);
      *(undefined2 *)(param_2 * 2 + *(int *)this + *(int *)(*(int *)this + 0xc)) = 0;
    }
  }
  return this;
}
