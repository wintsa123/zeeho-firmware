// 功能：实现 xmlSAX2CDataBlock：处理相关业务逻辑；调用 xmlGetLastChild、xmlNewCDataBlock、xmlAddChild、xmlTextConcat，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2CDataBlock
// 地址：0xb8788
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2CDataBlock(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = xmlGetLastChild(*(undefined4 *)(param_1 + 0x34));
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 4)) {
    uVar2 = xmlNewCDataBlock(*(undefined4 *)(param_1 + 8));
    xmlAddChild(*(undefined4 *)(param_1 + 0x34),uVar2);
    return;
  }
  xmlTextConcat(iVar1,param_2,param_3);
  return;
}
