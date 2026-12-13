// 功能：QXmlStreamWriter：写入 Namespace。
// 名称：writeNamespace
// 地址：0x415d3978
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeNamespace(QString const&, QString const&) */

void __thiscall
QXmlStreamWriter::writeNamespace(QXmlStreamWriter *this,QString *param_1,QString *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)this;
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    FUN_415d3830(iVar2,param_1,(*(byte *)(iVar2 + 0x34) & 3) >> 1);
  }
  else {
    puVar1 = (undefined4 *)FUN_415d7c6c(iVar2);
    FUN_415d79fa(&local_24,iVar2,param_2);
    *puVar1 = local_24;
    puVar1[1] = local_20;
    puVar1[2] = local_1c;
    FUN_415d79fa(&local_24,iVar2,param_1);
    puVar1[3] = local_24;
    puVar1[4] = local_20;
    puVar1[5] = local_1c;
    if ((int)((uint)*(byte *)(iVar2 + 0x34) << 0x1e) < 0) {
      FUN_415d3784(iVar2,puVar1);
    }
  }
  return;
}
