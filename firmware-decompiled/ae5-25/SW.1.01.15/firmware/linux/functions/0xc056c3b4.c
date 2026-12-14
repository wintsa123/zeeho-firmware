// 功能：galcore 逻辑地址转物理地址：匹配进程/显存区间与 MMU 页表，支持连续内存、分散页表和用户映射，转换失败返回 -EFAULT。
// 名称：_ConvertLogical2Physical
// 地址：0xc056c3b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _ConvertLogical2Physical(int param_1,uint param_2,int param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  if (((param_4 == (uint *)0x0) || (uVar2 = *param_4, uVar2 == 0 || param_2 < uVar2)) ||
     (uVar2 + param_4[3] * 0x1000 <= param_2)) {
    for (piVar3 = *(int **)(param_1 + 0x3c); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (((uint)piVar3[4] <= param_2) && (param_2 < (uint)piVar3[5])) {
        *param_5 = (param_2 - piVar3[4]) + piVar3[1];
        param_5[1] = 0;
        return 0;
      }
    }
    if ((*(int *)(param_1 + 0x18) != param_3) && (param_4 != (uint *)0x0)) {
      for (piVar3 = (int *)param_4[8]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[4]) {
        if (param_3 == *piVar3) {
          uVar2 = piVar3[1];
          if (uVar2 == 0 || param_2 < uVar2) {
            return 0xfffffff8;
          }
          if (uVar2 + param_4[3] * 0x1000 <= param_2) {
            return 0xfffffff8;
          }
          param_2 = param_2 - uVar2;
          if (param_4[7] != 0) {
            *param_5 = param_2 + param_4[7];
            param_5[1] = 0;
            return 0;
          }
          if ((param_4[4] == 0) || (param_4[5] != 0)) {
            iVar1 = param_4[1] - _DAT_c08424f8;
            param_5[1] = 0;
            *param_5 = param_2 + (iVar1 >> 5) * 0x1000;
            return 0;
          }
          iVar1 = *(int *)(param_4[1] + (param_2 >> 0xc) * 4) - _DAT_c08424f8;
          param_5[1] = 0;
          *param_5 = (iVar1 >> 5) * 0x1000;
          return 0;
        }
      }
    }
  }
  else {
    if (param_4[7] != 0) {
      *param_5 = (param_2 - uVar2) + param_4[7];
      param_5[1] = 0;
      return 0;
    }
    if ((param_4[4] == 0) || (param_4[5] != 0)) {
      *param_5 = uVar2 + 0x81000000 + (param_2 - uVar2);
      param_5[1] = 0;
      return 0;
    }
  }
  return 0xfffffff8;
}
