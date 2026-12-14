// 功能：实现 xmlNodeSetName：设置、写入或发送数据；调用 xmlStrdup、xmlDictOwns、xmlDictLookup，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlNodeSetName
// 地址：0x42cc2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNodeSetName(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((param_1 != 0) && (param_2 != 0)) {
    switch(*(undefined4 *)(param_1 + 4)) {
    case 3:
    case 4:
    case 8:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      break;
    default:
      iVar2 = *(int *)(param_1 + 8);
      if ((*(int *)(param_1 + 0x20) == 0) ||
         (iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x50), iVar3 == 0)) {
        if (iVar2 != 0) {
          (*xmlFree)(iVar2);
        }
        uVar1 = xmlStrdup(param_2);
      }
      else {
        if ((iVar2 != 0) && (iVar2 = xmlDictOwns(iVar3), iVar2 == 0)) {
          (*xmlFree)(*(undefined4 *)(param_1 + 8));
        }
        uVar1 = xmlDictLookup(iVar3,param_2,0xffffffff);
      }
      *(undefined4 *)(param_1 + 8) = uVar1;
    }
  }
  return;
}
