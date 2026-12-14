// 功能：在已排序组信息中查找 GID：二分查找 gid 数组，返回匹配元素位置，未找到返回空。
// 名称：groups_search
// 地址：0xc04324e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 groups_search(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (*(uint *)(param_1 + 4) == 0) {
    return 0;
  }
  uVar3 = 0;
  uVar1 = *(uint *)(param_1 + 4);
  do {
    uVar2 = uVar3 + uVar1 >> 1;
    uVar4 = *(uint *)(param_1 + (uVar2 + 2) * 4);
    if (uVar4 < param_2) {
      uVar3 = uVar2 + 1;
      uVar2 = uVar1;
    }
    else if (uVar4 <= param_2) {
      return 1;
    }
    uVar1 = uVar2;
  } while (uVar3 < uVar2);
  return 0;
}
