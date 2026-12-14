// 功能：实现 xmlDocSetRootElement：设置、写入或发送数据；调用 xmlUnlinkNode、xmlSetTreeDoc、xmlReplaceNode、xmlAddSibling，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlDocSetRootElement
// 地址：0x4380a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlDocSetRootElement(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) && (param_2 != 0)) {
    xmlUnlinkNode(param_2);
    xmlSetTreeDoc(param_2,param_1);
    iVar1 = *(int *)(param_1 + 0xc);
    *(int *)(param_2 + 0x14) = param_1;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      if (*(int *)(iVar2 + 4) == 1) {
        xmlReplaceNode(iVar2,param_2);
        return iVar2;
      }
    }
    if (iVar1 == 0) {
      *(int *)(param_1 + 0xc) = param_2;
      *(int *)(param_1 + 0x10) = param_2;
    }
    else {
      xmlAddSibling(iVar1,param_2);
    }
  }
  return 0;
}
