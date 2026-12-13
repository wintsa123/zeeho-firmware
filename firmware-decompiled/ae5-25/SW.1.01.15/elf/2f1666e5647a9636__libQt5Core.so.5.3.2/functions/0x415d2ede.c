// 功能：QXmlStreamReader：添加 ExtraNamespaceDeclaration。
// 名称：addExtraNamespaceDeclaration
// 地址：0x415d2ede
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::addExtraNamespaceDeclaration(QXmlStreamNamespaceDeclaration const&) */

void __thiscall
QXmlStreamReader::addExtraNamespaceDeclaration
          (QXmlStreamReader *this,QXmlStreamNamespaceDeclaration *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QXmlStreamNamespaceDeclaration *local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar2 = *(undefined4 *)this;
  puVar1 = (undefined4 *)FUN_415d7c6c(uVar2);
  uStack_2c = *(undefined4 *)(param_1 + 4);
  local_28 = *(undefined4 *)(param_1 + 8);
  local_30 = param_1;
  FUN_415d79b0(&local_24,uVar2,&local_30);
  *puVar1 = local_24;
  puVar1[1] = local_20;
  puVar1[2] = local_1c;
  uStack_2c = *(undefined4 *)(param_1 + 0x10);
  local_28 = *(undefined4 *)(param_1 + 0x14);
  local_30 = param_1 + 0xc;
  FUN_415d79b0(&local_24,uVar2,&local_30);
  puVar1[3] = local_24;
  puVar1[4] = local_20;
  puVar1[5] = local_1c;
  return;
}
