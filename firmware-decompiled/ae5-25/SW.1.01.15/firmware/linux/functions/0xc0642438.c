// 功能：按类 ID 查找 htb 类并增加引用计数：以 classid 混合哈希到 qdisc 的类哈希表，遍历桶链比较类 ID，命中后递增引用计数并返回类指针，未找到返回 NULL。
// 名称：htb_get
// 地址：0xc0642438
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0642468) */

uint * htb_get(int param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = param_2 ^ param_2 >> 8;
  piVar1 = *(int **)(*(int *)(param_1 + 0xc0) +
                    ((uVar3 ^ uVar3 >> 4) & *(uint *)(param_1 + 200)) * 4);
  if (piVar1 != (int *)0x0) {
    while (puVar2 = (uint *)(piVar1 + -1), puVar2 != (uint *)0x0) {
      if (param_2 == *puVar2) {
        if (puVar2 == (uint *)0x0) {
          return (uint *)0x0;
        }
        piVar1[0x15] = piVar1[0x15] + 1;
        return puVar2;
      }
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return (uint *)0x0;
      }
    }
  }
  return (uint *)0x0;
}
