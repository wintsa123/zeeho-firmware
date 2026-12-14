// 功能：实现 xmlCopyPropList：复制、移动或整理数据；调用 FUN_0004c898，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCopyPropList
// 地址：0x4ca10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCopyPropList(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 1)) {
    iVar3 = 0;
    iVar2 = 0;
    if (param_2 != 0) {
      while (iVar1 = FUN_0004c898(0,param_1,param_2,iVar2,param_4), iVar1 != 0) {
        if (iVar2 == 0) {
          iVar3 = iVar1;
        }
        else {
          *(int *)(iVar2 + 0x18) = iVar1;
          *(int *)(iVar1 + 0x1c) = iVar2;
        }
        param_2 = *(int *)(param_2 + 0x18);
        iVar2 = iVar1;
        if (param_2 == 0) {
          return iVar3;
        }
      }
    }
  }
  return 0;
}
