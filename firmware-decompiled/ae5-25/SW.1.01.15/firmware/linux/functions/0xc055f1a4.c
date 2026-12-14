// 功能：屏幕向下滚动：按偏移下移 vc_screenbuf 区域并用空格属性填充顶部行。
// 名称：scrdown
// 地址：0xc055f1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scrdown(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;

  if (param_3 <= param_4 + param_2) {
    param_4 = (param_3 - 1) - param_2;
  }
  if (((param_3 <= *(uint *)(param_1 + 0xb0)) && (param_2 < param_3 && 0 < param_4)) &&
     ((param_1 != **(int **)(param_1 + 0x1ec) ||
      (iVar7 = (**(code **)(*(int *)(param_1 + 0xd0) + 0x20))(), iVar7 == 0)))) {
    iVar7 = *(int *)(param_1 + 0xac) * param_4;
    puVar3 = (undefined2 *)(param_2 * *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xbc));
    uVar2 = *(int *)(param_1 + 0xb4) * ((param_3 - param_2) - param_4);
    puVar5 = puVar3 + iVar7;
    if (CARRY4((uint)puVar3,iVar7 * 2)) {
      if (uVar2 >> 1 != 0) {
        puVar6 = puVar5;
        do {
          puVar4 = puVar6 + 1;
          *puVar6 = *(undefined2 *)((int)puVar6 + ((int)puVar3 - (int)puVar5));
          puVar6 = puVar4;
        } while (puVar4 != puVar5 + (uVar2 >> 1));
      }
    }
    else {
      puVar5 = (undefined2 *)((int)puVar5 + (uVar2 & 0xfffffffe));
      puVar6 = (undefined2 *)((uVar2 & 0xfffffffe) + (int)puVar3);
      if (uVar2 >> 1 != 0) {
        puVar4 = puVar5 + -(uVar2 >> 1);
        do {
          puVar6 = puVar6 + -1;
          puVar5 = puVar5 + -1;
          *puVar5 = *puVar6;
        } while (puVar4 != puVar5);
      }
    }
    uVar1 = *(undefined2 *)(param_1 + 0x114);
    if (iVar7 * 2 != 0) {
      puVar5 = puVar3;
      do {
        puVar6 = puVar5 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar6;
      } while (puVar3 + iVar7 != puVar6);
    }
  }
  return;
}
