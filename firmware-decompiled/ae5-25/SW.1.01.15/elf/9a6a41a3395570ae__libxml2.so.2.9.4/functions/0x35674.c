// 功能：实现 xmlParserFindNodeInfoIndex：查询、读取或获取所需数据；操作全局量 LAB_000356ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlParserFindNodeInfoIndex
// 地址：0x35674
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParserFindNodeInfoIndex(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == 0 || param_1 == 0) {
    return -1;
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 == 0) {
    return 0;
  }
  uVar3 = 1;
  do {
    iVar1 = uVar3 + (uVar2 - uVar3 >> 1);
    uVar4 = *(uint *)(iVar1 * 0x14 + *(int *)(param_1 + 8) + -0x14);
    if (uVar4 == param_2) {
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_000356ac;
    }
    if (param_2 < uVar4) {
      uVar2 = iVar1 - 1;
    }
    if (uVar4 < param_2) {
      uVar3 = iVar1 + 1;
    }
  } while (uVar3 <= uVar2);
  if ((iVar1 == 0) || (uVar4 < param_2)) {
    return iVar1;
  }
LAB_000356ac:
  return iVar1 + -1;
}
