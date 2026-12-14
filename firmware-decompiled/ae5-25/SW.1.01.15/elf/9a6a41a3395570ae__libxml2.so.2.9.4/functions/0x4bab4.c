// 功能：实现 xmlNewDocNode：初始化、分配或创建对象并建立所需关联；调用 xmlNewNode、xmlDictLookup、xmlNewNodeEatName、xmlStringGetNodeList，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlNewDocNode
// 地址：0x4bab4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewDocNode(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x50) == 0)) {
    iVar2 = xmlNewNode(param_2,param_3);
  }
  else {
    uVar1 = xmlDictLookup(*(int *)(param_1 + 0x50),param_3,0xffffffff);
    iVar2 = xmlNewNodeEatName(param_2,uVar1);
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x20) = param_1, param_4 != 0)) {
    iVar3 = xmlStringGetNodeList(param_1,param_4);
    *(int *)(iVar2 + 0xc) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      return iVar2;
    }
    iVar4 = iVar3;
    iVar5 = *(int *)(iVar3 + 0x18);
    if (*(int *)(iVar3 + 0x18) != 0) {
      while( true ) {
        iVar3 = iVar5;
        iVar5 = *(int *)(iVar3 + 0x18);
        *(int *)(iVar4 + 0x14) = iVar2;
        if (iVar5 == 0) break;
        iVar4 = iVar3;
      }
    }
    *(int *)(iVar3 + 0x14) = iVar2;
    *(int *)(iVar2 + 0x10) = iVar3;
  }
  return iVar2;
}
