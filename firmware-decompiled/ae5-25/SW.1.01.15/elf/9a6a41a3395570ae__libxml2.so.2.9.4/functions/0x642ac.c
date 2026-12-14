// 功能：实现 xmlLsCountNode：检查条件或比较数据并返回判断结果；调用 xmlStrlen，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：xmlLsCountNode
// 地址：0x642ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlLsCountNode(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (param_1 != 0) {
    switch(*(undefined4 *)(param_1 + 4)) {
    case 1:
    case 2:
    case 9:
    case 0xd:
    case 0x15:
      iVar2 = *(int *)(param_1 + 0xc);
      iVar1 = 0;
      if (iVar2 == 0) {
        return 0;
      }
      do {
        iVar2 = *(int *)(iVar2 + 0x18);
        iVar1 = iVar1 + 1;
      } while (iVar2 != 0);
      return iVar1;
    case 3:
    case 4:
    case 7:
    case 8:
      iVar1 = 0;
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar1 = xmlStrlen();
        return iVar1;
      }
      break;
    case 5:
    case 6:
    case 10:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
      iVar1 = 1;
      break;
    default:
      return 0;
    }
  }
  return iVar1;
}
