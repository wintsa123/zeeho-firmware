// 功能：为 flex_array 的一段元素区间预分配所需的分页 part：校验起止下标是否越界，逐 part 调用分配函数，任一失败返回 -ENOMEM。
// 名称：flex_array_prealloc
// 地址：0xc0538aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flex_array_prealloc(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  if (param_2 != 0 || param_3 != 0) {
    uVar2 = param_1[1];
    if (uVar2 <= param_2) {
      return 0xffffffe4;
    }
    if (param_3 != 0) {
      uVar1 = param_3 + -1 + param_2;
      if (uVar2 <= uVar1) {
        return 0xffffffe4;
      }
      if ((*param_1 != 0) && (0xfec < *param_1 * uVar2)) {
        iVar4 = (int)((ulonglong)(uint)param_1[3] * (ulonglong)uVar1 >> 0x20);
        iVar5 = (int)((ulonglong)param_2 * (ulonglong)(uint)param_1[3] >> 0x20);
        uVar1 = (uVar1 - iVar4 >> (sbyte)param_1[4]) + iVar4 >> *(sbyte *)((int)param_1 + 0x11);
        uVar2 = (param_2 - iVar5 >> (sbyte)param_1[4]) + iVar5 >> *(sbyte *)((int)param_1 + 0x11);
        if ((int)uVar2 <= (int)uVar1) {
          piVar3 = param_1 + uVar2 + 4;
          uVar6 = param_4;
          do {
            piVar3 = piVar3 + 1;
            if ((*piVar3 == 0) &&
               (iVar4 = __fa_get_part_part_0(param_1,uVar2,param_4,0,uVar6), iVar4 == 0)) {
              return 0xfffffff4;
            }
            uVar2 = uVar2 + 1;
          } while ((int)uVar2 <= (int)uVar1);
        }
      }
    }
  }
  return 0;
}
