// 功能：共享已分配内存：查找目标分配，引用计数加 1，并把当前线程 id 记录到 id 槽位（最多 8 个）
// 名称：dlShare
// 地址：0xc0415cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int dlShare(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_18;

  uStack_18 = param_4;
  mutex_lock(&DAT_c08056f8);
  if ((undefined4 **)DAT_c0805704 == &DAT_c0805704) {
    mutex_unlock(&DAT_c08056f8);
    return 0;
  }
  iVar3 = 0;
  puVar2 = DAT_c0805704;
  do {
    while (puVar2[2] == param_2) {
      iVar1 = puVar2[0xd];
      if (iVar1 == 7) {
        printk(&DAT_c074a8e0);
        goto LAB_c0415d1a;
      }
      iVar3 = puVar2[0xe] + 1;
      puVar2[0xe] = iVar3;
      puVar2[iVar1 + 5] = *(undefined4 *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x1ec);
      puVar2[0xd] = iVar1 + 1;
      puVar2 = (undefined4 *)*puVar2;
      if ((undefined4 **)puVar2 == &DAT_c0805704) goto LAB_c0415d1a;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while ((undefined4 **)puVar2 != &DAT_c0805704);
LAB_c0415d1a:
  mutex_unlock(&DAT_c08056f8);
  return iVar3;
}
