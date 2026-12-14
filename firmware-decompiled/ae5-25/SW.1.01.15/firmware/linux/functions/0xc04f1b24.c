// 功能：按对象号在哈希桶中查找 yaffs_obj：取对象号哈希定位桶，遍历链表比较 objId，命中且未标记删除时返回对象指针，否则返回 NULL。
// 名称：yaffs_find_by_number
// 地址：0xc04f1b24
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_find_by_number(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  uVar1 = -uVar3;
  uVar3 = uVar3 & 0xff;
  if (-1 < (int)uVar1) {
    uVar3 = -(uVar1 & 0xff);
  }
  piVar2 = *(int **)(param_1 + uVar3 * 0xc + 0x16c);
  while( true ) {
    if (piVar2 == (int *)(param_1 + uVar3 * 0xc + 0x16c)) {
      return 0;
    }
    if (piVar2[9] == param_2) break;
    piVar2 = (int *)*piVar2;
  }
  if ((int)((uint)*(byte *)((int)piVar2 + -0xb) << 0x1e) < 0) {
    return 0;
  }
  return (int)(piVar2 + -3);
}
