// 功能：QXmlStreamWriter：写入 DefaultNamespace。
// 名称：writeDefaultNamespace
// 地址：0x415d37f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeDefaultNamespace(QString const&) */

void QXmlStreamWriter::writeDefaultNamespace(QString *param_1)

{
  undefined4 *puVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = *(int *)param_1;
  local_1c = in_r1;
  local_18 = in_r2;
  local_14 = in_r3;
  puVar1 = (undefined4 *)FUN_415d7c6c(iVar2);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  FUN_415d79fa(&local_1c,iVar2);
  puVar1[3] = local_1c;
  puVar1[4] = local_18;
  puVar1[5] = local_14;
  if ((int)((uint)*(byte *)(iVar2 + 0x34) << 0x1e) < 0) {
    FUN_415d3784(iVar2,puVar1);
  }
  return;
}
