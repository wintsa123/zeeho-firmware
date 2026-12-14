// 功能：实现 xmlNewTextChild：初始化、分配或创建对象并建立所需关联；调用 xmlNewDocRawNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlNewTextChild
// 地址：0x43cc0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNewTextChild(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if ((param_1 != 0) && (param_3 != 0)) {
    uVar4 = *(uint *)(param_1 + 4);
    if (uVar4 == 1) {
      iVar1 = *(int *)(param_1 + 0x20);
      if (param_2 == 0) {
        param_2 = *(int *)(param_1 + 0x24);
      }
    }
    else {
      iVar1 = param_1;
      if ((uVar4 & 0xfffffffb) != 9) {
        if (uVar4 != 0xb) {
          return 0;
        }
        iVar1 = *(int *)(param_1 + 0x20);
      }
    }
    iVar1 = xmlNewDocRawNode(iVar1,param_2,param_3,param_4,param_4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = 1;
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      *(int *)(iVar1 + 0x14) = param_1;
      *(undefined4 *)(iVar1 + 0x20) = uVar2;
      if (*(int *)(param_1 + 0xc) == 0) {
        *(int *)(param_1 + 0xc) = iVar1;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x10);
        *(int *)(iVar3 + 0x18) = iVar1;
        *(int *)(iVar1 + 0x1c) = iVar3;
      }
      *(int *)(param_1 + 0x10) = iVar1;
      return iVar1;
    }
  }
  return 0;
}
