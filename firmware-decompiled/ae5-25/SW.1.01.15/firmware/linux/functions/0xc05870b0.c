// 功能：注销字符设备区间的映射项：在对应哈希桶中删除所有 start/end 匹配的 probe 节点，并释放映射数组。
// 名称：kobj_unmap
// 地址：0xc05870b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kobj_unmap(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;

  uVar4 = ((param_3 + -1 + param_2 >> 0x14) - (param_2 >> 0x14)) + 1;
  uVar7 = uVar4;
  if (0xfe < uVar4) {
    uVar7 = 0xff;
  }
  mutex_lock(*(undefined4 *)(param_1 + 0x3fc));
  piVar5 = (int *)0x0;
  if (uVar4 != 0) {
    piVar5 = (int *)0x0;
    uVar4 = 0;
    do {
      uVar6 = ((param_2 >> 0x14) + uVar4) % 0xff;
      piVar3 = (int *)*(int *)(param_1 + uVar6 * 4);
      piVar2 = (undefined4 *)(param_1 + uVar6 * 4);
      while (piVar1 = piVar3, piVar1 != (int *)0x0) {
        if ((piVar1[1] == param_2) && (piVar1[2] == param_3)) {
          if (piVar5 == (int *)0x0) {
            piVar5 = piVar1;
          }
          *piVar2 = *piVar1;
          break;
        }
        piVar2 = piVar1;
        piVar3 = (int *)*piVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar7);
  }
  mutex_unlock(*(undefined4 *)(param_1 + 0x3fc));
  kfree(piVar5);
  return;
}
