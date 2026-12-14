// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrlen、xmlNewTextLen、xmlAddChild、xmlTextMerge、xmlStrncatNew，操作全局量 LAB_0004b5aa，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0004b5c8
// 地址：0x4b5c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0004b5c8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = xmlStrlen(param_2);
  if (iVar3 < 1) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
  case 0xb:
    iVar1 = *(int *)(param_1 + 0x10);
    iVar3 = xmlNewTextLen(param_2,iVar3);
    if (((iVar3 != 0) && (iVar4 = xmlAddChild(param_1,iVar3), iVar1 != 0 && iVar3 == iVar4)) &&
       (iVar3 == *(int *)(iVar1 + 0x18))) {
      xmlTextMerge(iVar1,iVar3);
      return;
    }
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xc:
    if (param_2 == 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x28);
    iVar1 = param_1 + 0x2c;
    if (iVar4 == iVar1) {
LAB_0004b5aa:
      uVar2 = xmlStrncatNew(iVar1,param_2,iVar3);
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x28) = uVar2;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    else {
      if ((*(int *)(param_1 + 0x20) != 0) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x50), iVar1 != 0)) {
        iVar1 = xmlDictOwns(iVar1,iVar4);
        if (iVar1 != 0) {
          iVar1 = *(int *)(param_1 + 0x28);
          goto LAB_0004b5aa;
        }
        iVar4 = *(int *)(param_1 + 0x28);
      }
      uVar2 = xmlStrncat(iVar4,param_2);
      *(undefined4 *)(param_1 + 0x28) = uVar2;
    }
  }
  return;
}
