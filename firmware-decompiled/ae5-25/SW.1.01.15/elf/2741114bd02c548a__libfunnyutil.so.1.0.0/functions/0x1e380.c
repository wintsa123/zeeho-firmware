// 功能：实现 fromUtf8：处理相关业务逻辑；调用 QString::fromUtf8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：fromUtf8
// 地址：0x1e380
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::fromUtf8(QByteArray const&) */

QString * __thiscall QString::fromUtf8(QString *this,QByteArray *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)param_1;
  pcVar1 = (char *)(iVar3 + *(int *)(iVar3 + 0xc));
  if (pcVar1 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    for (iVar2 = 0; (*(int *)(iVar3 + 4) != iVar2 && (pcVar1[iVar2] != '\0')); iVar2 = iVar2 + 1) {
    }
  }
  fromUtf8(this,pcVar1,iVar2);
  return this;
}
