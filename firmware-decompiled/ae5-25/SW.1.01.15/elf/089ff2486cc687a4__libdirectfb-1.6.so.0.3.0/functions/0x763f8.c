// 功能：实现 dfb_updates_get_rectangles：查询、读取或获取所需数据；调用 dfb_updates_stat、__aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_updates_get_rectangles
// 地址：0x763f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_updates_get_rectangles(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_20;
  int local_1c [2];

  if (*(int *)(param_1 + 0xc) == 0) {
    *param_3 = 0;
    return;
  }
  if (*(int *)(param_1 + 0xc) != 1) {
    dfb_updates_stat(param_1,&local_20,local_1c);
    iVar7 = *(int *)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 8) - iVar7;
    iVar1 = __aeabi_idiv(iVar1 * local_1c[0] + local_1c[0],iVar1 + 2);
    if (local_20 < iVar1) {
      *param_3 = iVar7;
      if (iVar7 < 1) {
        return;
      }
      piVar2 = *(int **)(param_1 + 4);
      piVar3 = piVar2;
      do {
        iVar1 = *piVar3;
        piVar4 = piVar3 + 4;
        *param_2 = iVar1;
        iVar6 = piVar3[1];
        param_2[1] = iVar6;
        param_2[2] = piVar3[2] - iVar1;
        param_2[3] = piVar3[3] - iVar6;
        param_2 = param_2 + 4;
        piVar3 = piVar4;
      } while (piVar4 != piVar2 + iVar7 * 4);
      return;
    }
  }
  *param_3 = 1;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x14);
  iVar6 = *(int *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 0x1c);
  *param_2 = iVar1;
  param_2[1] = iVar7;
  param_2[2] = iVar6 - iVar1;
  param_2[3] = iVar5 - iVar7;
  return;
}
