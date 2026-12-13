// 功能：构造 QString 对象。
// 名称：QString
// 地址：0x84c72
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::QString(QByteArray const&) */

QString * __thiscall QString::QString(QString *this,QByteArray *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)param_1;
  pcVar1 = (char *)(iVar4 + *(int *)(iVar4 + 0xc));
  if (pcVar1 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    for (iVar3 = 0; (*(int *)(iVar4 + 4) != iVar3 && (pcVar1[iVar3] != '\0')); iVar3 = iVar3 + 1) {
    }
  }
  uVar2 = ::QString::fromAscii_helper(pcVar1,iVar3);
  *(undefined4 *)this = uVar2;
  return this;
}
