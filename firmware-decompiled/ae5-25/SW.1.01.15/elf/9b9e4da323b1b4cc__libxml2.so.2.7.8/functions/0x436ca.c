// 功能：实现 xmlNodeAddContentLen：设置、写入或发送数据；调用 xmlNewTextLen、xmlAddChild、xmlTextMerge、xmlDictOwns、xmlStrncatNew，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlNodeAddContentLen
// 地址：0x436ca
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNodeAddContentLen(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((param_1 != 0) && (0 < param_3)) {
    switch(*(undefined4 *)(param_1 + 4)) {
    case 1:
    case 0xb:
      iVar4 = *(int *)(param_1 + 0x10);
      iVar3 = xmlNewTextLen(param_2,param_3);
      if (((iVar3 != 0) && (iVar1 = xmlAddChild(param_1,iVar3), iVar3 == iVar1)) &&
         ((iVar4 != 0 && (iVar3 == *(int *)(iVar4 + 0x18))))) {
        xmlTextMerge(iVar4,iVar3);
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
      if (param_2 != 0) {
        if ((*(int *)(param_1 + 0x28) == param_1 + 0x2c) ||
           (((*(int *)(param_1 + 0x20) != 0 && (*(int *)(*(int *)(param_1 + 0x20) + 0x50) != 0)) &&
            (iVar3 = xmlDictOwns(), iVar3 != 0)))) {
          uVar2 = xmlStrncatNew(*(undefined4 *)(param_1 + 0x28),param_2,param_3);
          *(undefined4 *)(param_1 + 0x2c) = 0;
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x28) = uVar2;
        }
        else {
          uVar2 = xmlStrncat(*(undefined4 *)(param_1 + 0x28),param_2,param_3);
          *(undefined4 *)(param_1 + 0x28) = uVar2;
        }
      }
    }
  }
  return;
}
