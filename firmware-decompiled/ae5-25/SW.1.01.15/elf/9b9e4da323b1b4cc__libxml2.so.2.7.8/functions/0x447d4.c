// 功能：实现 xmlCopyPropList：复制、移动或整理数据；调用 xmlCopyProp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCopyPropList
// 地址：0x447d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCopyPropList(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    if (param_2 == 0) {
      return iVar3;
    }
    iVar1 = xmlCopyProp(param_1,param_2);
    if (iVar1 == 0) break;
    if (iVar2 == 0) {
      iVar3 = iVar1;
    }
    else {
      *(int *)(iVar2 + 0x18) = iVar1;
      *(int *)(iVar1 + 0x1c) = iVar2;
    }
    param_2 = *(int *)(param_2 + 0x18);
    iVar2 = iVar1;
  }
  return 0;
}
