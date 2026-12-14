// 功能：实现 xmlLsCountNode：检查条件或比较数据并返回判断结果；调用 xmlStrlen，操作全局量 LAB_00057c62，按多分支选择处理路径，包含循环遍历。
// 名称：xmlLsCountNode
// 地址：0x57c38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlLsCountNode(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
  case 2:
  case 9:
  case 0xd:
  case 0x15:
    iVar2 = *(int *)(param_1 + 0xc);
    break;
  case 3:
  case 4:
  case 7:
  case 8:
    iVar1 = 0;
    iVar2 = 0;
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar1 = xmlStrlen(*(int *)(param_1 + 0x28));
      iVar2 = 0;
    }
    goto LAB_00057c62;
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
    iVar2 = 0;
    iVar1 = 1;
    goto LAB_00057c62;
  default:
    iVar2 = 0;
  }
  iVar1 = 0;
LAB_00057c62:
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
