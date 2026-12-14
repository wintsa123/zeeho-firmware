// 功能：在模式链表中寻找最接近指定 videomode 的模式：遍历每个模式计算 |mode.xres - target.xres| + |mode.yres - target.yres| 的差值，选差值最小者；差值相同时再比较 |mode.refresh - target.refresh| 取更接近者；链表为空返回 NULL。
// 名称：fb_find_nearest_mode
// 地址：0xc054c0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * fb_find_nearest_mode(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;

  piVar3 = (int *)*param_2;
  if (param_2 == piVar3) {
    return (int *)0x0;
  }
  uVar7 = 0xffffffff;
  piVar2 = (int *)0x0;
  uVar9 = 0xffffffff;
  do {
    while( true ) {
      piVar8 = piVar3 + 2;
      iVar4 = piVar3[4] - *(int *)(param_1 + 8);
      iVar5 = piVar3[5] - *(int *)(param_1 + 0xc);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      uVar6 = iVar5 + iVar4;
      bVar10 = uVar6 != uVar9;
      if (uVar9 <= uVar6) break;
      uVar7 = piVar3[3] - *(int *)(param_1 + 4);
      piVar2 = piVar8;
      if ((int)uVar7 < 0) {
        uVar7 = -uVar7;
      }
LAB_c054c0f8:
      piVar3 = (int *)*piVar3;
      uVar9 = uVar6;
      if (param_2 == piVar3) {
        return piVar2;
      }
    }
    uVar6 = uVar9;
    if (bVar10) goto LAB_c054c0f8;
    piVar1 = piVar3 + 3;
    piVar3 = (int *)*piVar3;
    uVar6 = *piVar1 - *(int *)(param_1 + 4);
    if ((int)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    if (uVar6 < uVar7) {
      piVar2 = piVar8;
      uVar7 = uVar6;
    }
    if (param_2 == piVar3) {
      return piVar2;
    }
  } while( true );
}
