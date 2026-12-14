// 功能：实现 xmlSAX2EndElementNs：处理相关业务逻辑；调用 xmlParserAddNodeInfo、xmlValidateOneElement、nodePop，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2EndElementNs
// 地址：0x9bb8c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2EndElementNs(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_24 [3];
  int local_18;
  undefined4 local_14;

  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x34);
    if ((*(int *)(param_1 + 0x44) != 0) && (iVar3 != 0)) {
      iVar2 = *(int *)(param_1 + 0x24);
      local_14 = *(undefined4 *)(iVar2 + 0x1c);
      local_18 = *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc);
      local_24[0] = iVar3;
      xmlParserAddNodeInfo(param_1,local_24);
    }
    *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
    if ((((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
        (iVar2 = *(int *)(param_1 + 8), iVar2 != 0)) && (*(int *)(iVar2 + 0x2c) != 0)) {
      uVar1 = xmlValidateOneElement(param_1 + 0x6c,iVar2,iVar3);
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar1;
    }
    nodePop(param_1);
  }
  return;
}
