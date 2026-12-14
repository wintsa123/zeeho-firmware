// 功能：按类 ID 查找 htb 类并增加绑定计数：哈希定位桶后遍历比较类 ID，命中则递增该类的绑定过滤计数（节点+0x50？）并返回类指针，未找到返回 NULL。
// 名称：htb_bind_filter
// 地址：0xc0642488
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06424b8) */

uint * htb_bind_filter(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = param_3 ^ param_3 >> 8;
  piVar1 = *(int **)(*(int *)(param_1 + 0xc0) +
                    ((uVar3 ^ uVar3 >> 4) & *(uint *)(param_1 + 200)) * 4);
  if (piVar1 != (int *)0x0) {
    while (puVar2 = (uint *)(piVar1 + -1), puVar2 != (uint *)0x0) {
      if (param_3 == *puVar2) {
        if (puVar2 == (uint *)0x0) {
          return (uint *)0x0;
        }
        piVar1[0x14] = piVar1[0x14] + 1;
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
