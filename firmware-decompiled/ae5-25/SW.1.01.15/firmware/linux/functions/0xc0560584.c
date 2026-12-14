// 功能：处理 ANSI CSI J 清屏序列：按参数清除光标到末尾、开头或全屏区域并刷新显示。
// 名称：csi_J
// 地址：0xc0560584
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void csi_J(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;

  switch(param_2) {
  case 0:
    puVar3 = *(undefined2 **)(param_1 + 0xfc);
    uVar2 = (uint)(*(int *)(param_1 + 0xc0) - (int)puVar3) >> 1;
    break;
  case 1:
    puVar3 = *(undefined2 **)(param_1 + 0xbc);
    uVar2 = ((uint)(*(int *)(param_1 + 0xfc) - (int)puVar3) >> 1) + 1;
    break;
  case 3:
    puVar3 = *(undefined2 **)(param_1 + 0xd4);
    uVar1 = *(undefined2 *)(param_1 + 0x114);
    uVar2 = *(uint *)(param_1 + 0xd8) >> 1;
    if (uVar2 != 0) {
      puVar5 = puVar3;
      do {
        puVar4 = puVar5 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar4;
      } while (puVar4 != puVar3 + uVar2);
    }
    set_origin(param_1);
    if (param_1 == **(int **)(param_1 + 0x1ec)) {
      redraw_screen(param_1,0);
    }
  case 2:
    puVar3 = *(undefined2 **)(param_1 + 0xbc);
    uVar2 = *(int *)(param_1 + 0xb0) * *(int *)(param_1 + 0xac);
    break;
  default:
    goto switchD_c056058c_default;
  }
  uVar1 = *(undefined2 *)(param_1 + 0x114);
  if ((uVar2 & 0x7fffffff) != 0) {
    puVar5 = puVar3;
    do {
      puVar4 = puVar5 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar4;
    } while (puVar4 != puVar3 + uVar2);
  }
  if ((param_1 == **(int **)(param_1 + 0x1ec)) && (_DAT_c0848618 == 0)) {
    do_update_region(param_1);
  }
  *(byte *)(param_1 + 0x17a) = *(byte *)(param_1 + 0x17a) & 0xbf;
switchD_c056058c_default:
  return;
}
