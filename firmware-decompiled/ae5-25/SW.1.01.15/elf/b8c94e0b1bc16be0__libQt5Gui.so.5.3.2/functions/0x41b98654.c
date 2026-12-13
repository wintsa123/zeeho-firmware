// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_41b98654
// 地址：0x41b98654
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b98654(int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = param_2;
  while (iVar1 = iVar5 * 8, iVar5 < (param_3 + -1) / 2) {
    iVar2 = iVar5 + 1;
    iVar5 = iVar2 * 2;
    puVar6 = (undefined4 *)(param_1 + iVar1);
    if (*(float *)(param_1 + iVar2 * 0x10 + 4) <
        *(float *)(param_1 + (iVar2 * 2 + 0x1fffffff) * 8 + 4)) {
      iVar5 = iVar5 + -1;
    }
    puVar3 = (undefined4 *)(param_1 + iVar5 * 8);
    uVar4 = puVar3[1];
    *puVar6 = *puVar3;
    puVar6[1] = uVar4;
  }
  if ((-1 < param_3 << 0x1f) && (iVar5 == (param_3 + -2) / 2)) {
    puVar6 = (undefined4 *)(param_1 + iVar1);
    iVar1 = param_1 + (iVar5 + 1) * 0x10;
    uVar4 = *(undefined4 *)(iVar1 + -4);
    iVar5 = (iVar5 + 1) * 2 + -1;
    *puVar6 = *(undefined4 *)(iVar1 + -8);
    puVar6[1] = uVar4;
  }
  iVar1 = (iVar5 + -1) - (iVar5 + -1 >> 0x1f);
  while( true ) {
    iVar2 = iVar1 >> 1;
    puVar6 = (undefined4 *)(param_1 + iVar5 * 8);
    if ((iVar5 <= param_2) ||
       (puVar3 = (undefined4 *)(param_1 + iVar2 * 8), param_5 <= (float)puVar3[1])) break;
    uVar4 = puVar3[1];
    *puVar6 = *puVar3;
    puVar6[1] = uVar4;
    iVar1 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
    iVar5 = iVar2;
  }
  puVar6[1] = param_5;
  *puVar6 = param_4;
  return;
}
