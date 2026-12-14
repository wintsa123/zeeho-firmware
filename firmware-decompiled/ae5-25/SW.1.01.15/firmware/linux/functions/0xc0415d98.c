// 功能：读取分配的引用计数：按地址查链表返回节点 refcnt，未找到返回 -1
// 名称：dlGetRefcnt
// 地址：0xc0415d98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dlGetRefcnt(int param_1)

{
  undefined4 *puVar1;

  mutex_lock(&DAT_c08056f8);
  puVar1 = DAT_c0805704;
  if ((undefined4 **)DAT_c0805704 != &DAT_c0805704) {
    do {
      if (puVar1[2] == param_1) {
        mutex_unlock(&DAT_c08056f8);
        return puVar1[0xe];
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0805704);
  }
  mutex_unlock(&DAT_c08056f8);
  return 0xffffffff;
}
