// 功能：实现 xmlGetFeature：查询、读取或获取所需数据；调用 strcmp，使用字符串 "validate"，根据条件分支处理，读写参数对象字段。
// 名称：xmlGetFeature
// 地址：0xbc008
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetFeature(int *param_1,char *param_2,int *param_3)

{
  int iVar1;

  if (param_1 == (int *)0x0 || (param_2 == (char *)0x0 || param_3 == (int *)0x0)) {
    return 0xffffffff;
  }
  iVar1 = strcmp(param_2,"validate");
  if (iVar1 == 0) {
    *param_3 = param_1[0x1a];
    return 0;
  }
  iVar1 = strcmp(param_2,"keep blanks");
  if (iVar1 == 0) {
    *param_3 = param_1[0x34];
    return 0;
  }
  iVar1 = strcmp(param_2,"disable SAX");
  if (iVar1 == 0) {
    *param_3 = param_1[0x35];
    return 0;
  }
  iVar1 = strcmp(param_2,"fetch external entities");
  if (iVar1 == 0) {
    *param_3 = param_1[0x45];
    return 0;
  }
  iVar1 = strcmp(param_2,"substitute entities");
  if (iVar1 == 0) {
    *param_3 = param_1[4];
    return 0;
  }
  iVar1 = strcmp(param_2,"gather line info");
  if (iVar1 == 0) {
    *param_3 = param_1[0x11];
    return 0;
  }
  iVar1 = strcmp(param_2,"user data");
  if (iVar1 == 0) {
    *param_3 = param_1[1];
    return 0;
  }
  iVar1 = strcmp(param_2,"is html");
  if (iVar1 == 0) {
    *param_3 = param_1[8];
    return 0;
  }
  iVar1 = strcmp(param_2,"is standalone");
  if (iVar1 == 0) {
    *param_3 = param_1[7];
    return 0;
  }
  iVar1 = strcmp(param_2,"document");
  if (iVar1 == 0) {
    *param_3 = param_1[2];
    return 0;
  }
  iVar1 = strcmp(param_2,"is well formed");
  if (iVar1 == 0) {
    *param_3 = param_1[3];
    return 0;
  }
  iVar1 = strcmp(param_2,"is valid");
  if (iVar1 == 0) {
    *param_3 = param_1[0x19];
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX block");
  if (iVar1 == 0) {
    *param_3 = *param_1;
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function internalSubset");
  if (iVar1 == 0) {
    *param_3 = *(int *)*param_1;
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function isStandalone");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 4);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function hasInternalSubset");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 8);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function hasExternalSubset");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0xc);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function resolveEntity");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x10);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function getEntity");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x14);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function entityDecl");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x18);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function notationDecl");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x1c);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function attributeDecl");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x20);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function elementDecl");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x24);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function unparsedEntityDecl");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x28);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function setDocumentLocator");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x2c);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function startDocument");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x30);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function endDocument");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x34);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function startElement");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x38);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function endElement");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x3c);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function reference");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x40);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function characters");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x44);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function ignorableWhitespace");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x48);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function processingInstruction");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x4c);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function comment");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x50);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function warning");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x54);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function error");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x58);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function fatalError");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x5c);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function getParameterEntity");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x60);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function cdataBlock");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 100);
    return 0;
  }
  iVar1 = strcmp(param_2,"SAX function externalSubset");
  if (iVar1 == 0) {
    *param_3 = *(int *)(*param_1 + 0x68);
    return 0;
  }
  return 0xffffffff;
}
