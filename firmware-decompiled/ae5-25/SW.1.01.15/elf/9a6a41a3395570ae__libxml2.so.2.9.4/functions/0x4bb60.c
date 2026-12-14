// 功能：实现 xmlNewTextChild：初始化、分配或创建对象并建立所需关联；调用 xmlNewDocRawNode，操作全局量 LAB_0004bb8a，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewTextChild
// 地址：0x4bb60
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewTextChild(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if (param_3 == 0 || param_1 == 0) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 == 1) {
    if (param_2 == 0) {
      iVar1 = xmlNewDocRawNode(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                               param_3,param_4,param_4);
      goto LAB_0004bb8a;
    }
  }
  else {
    if ((uVar4 & 0xfffffffb) == 9) {
      iVar1 = xmlNewDocRawNode();
      goto LAB_0004bb8a;
    }
    if (uVar4 != 0xb) {
      return 0;
    }
  }
  iVar1 = xmlNewDocRawNode(*(undefined4 *)(param_1 + 0x20),param_2,param_3,param_4,param_4);
LAB_0004bb8a:
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0xc);
  *(int *)(iVar1 + 0x14) = param_1;
  *(undefined4 *)(iVar1 + 0x20) = uVar2;
  *(undefined4 *)(iVar1 + 4) = 1;
  if (iVar3 == 0) {
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 0x10) = iVar1;
    return iVar1;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  *(int *)(iVar3 + 0x18) = iVar1;
  *(int *)(iVar1 + 0x1c) = iVar3;
  *(int *)(param_1 + 0x10) = iVar1;
  return iVar1;
}
