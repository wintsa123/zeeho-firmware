// 功能：实现 xmlNodeSetContentLen：设置、写入或发送数据；调用 xmlFreeNodeList、xmlStringLenGetNodeList、xmlDictOwns、xmlStrndup，操作全局量 LAB_0004c158，按多分支选择处理路径，包含循环遍历。
// 名称：xmlNodeSetContentLen
// 地址：0x4c108
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNodeSetContentLen(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
  case 2:
  case 0xb:
    if (*(int *)(param_1 + 0xc) != 0) {
      xmlFreeNodeList();
    }
    iVar1 = xmlStringLenGetNodeList(*(undefined4 *)(param_1 + 0x20),param_2,param_3);
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
    iVar4 = iVar1;
    iVar3 = *(int *)(iVar1 + 0x18);
    if (*(int *)(iVar1 + 0x18) != 0) {
      while( true ) {
        iVar1 = iVar3;
        iVar3 = *(int *)(iVar1 + 0x18);
        *(int *)(iVar4 + 0x14) = param_1;
        if (iVar3 == 0) break;
        iVar4 = iVar1;
      }
    }
    *(int *)(iVar1 + 0x14) = param_1;
    *(int *)(param_1 + 0x10) = iVar1;
    return;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xc:
    break;
  default:
    return;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (iVar1 != param_1 + 0x2c)) {
    if ((*(int *)(param_1 + 0x20) != 0) &&
       (iVar4 = *(int *)(*(int *)(param_1 + 0x20) + 0x50), iVar4 != 0)) {
      iVar1 = xmlDictOwns(iVar4,iVar1,param_3,iVar4,param_4);
      if (iVar1 != 0) goto LAB_0004c158;
      iVar1 = *(int *)(param_1 + 0x28);
    }
    (*xmlFree)(iVar1);
  }
LAB_0004c158:
  if (*(int *)(param_1 + 0xc) != 0) {
    xmlFreeNodeList();
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    uVar2 = xmlStrndup(param_2,param_3);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
