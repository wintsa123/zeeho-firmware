// 功能：实现 xmlNodeSetName：设置、写入或发送数据；调用 block、xmlStrdup、xmlDictLookup、xmlDictOwns，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlNodeSetName
// 地址：0x4aae4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004ab46) */

void xmlNodeSetName(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 != 0 && param_2 != 0) {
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
      if ((*(int *)(param_1 + 0x20) == 0) ||
         (iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x50), iVar3 == 0)) {
        iVar1 = *(int *)(param_1 + 8);
        uVar2 = xmlStrdup(param_2);
        *(undefined4 *)(param_1 + 8) = uVar2;
      }
      else {
        if (*(int *)(param_1 + 8) == 0) {
          uVar2 = xmlDictLookup(iVar3,param_2,0xffffffff);
          *(undefined4 *)(param_1 + 8) = uVar2;
          return;
        }
        iVar1 = xmlDictOwns(iVar3);
        if (iVar1 != 0) {
          uVar2 = xmlDictLookup(iVar3,param_2,0xffffffff);
          *(undefined4 *)(param_1 + 8) = uVar2;
          return;
        }
        iVar1 = *(int *)(param_1 + 8);
        uVar2 = xmlDictLookup(iVar3,param_2,0xffffffff);
        *(undefined4 *)(param_1 + 8) = uVar2;
      }
      if (iVar1 != 0) {
        (*xmlFree)(iVar1);
        return;
      }
    }
  }
  return;
}
