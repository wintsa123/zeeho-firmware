// 功能：路径遍历收尾：若仍处 RCU 模式则 unlazy_walk 升级；若路径需要重验证（LOOKUP_REVAL）则按根或父目录重新确认；最后输出 nd->path 供调用者使用。
// 名称：complete_walk
// 地址：0xc049957c
// 组件：Linux
// 反编译器：Ghidra 12.2

int complete_walk(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  uVar2 = *(uint *)(param_1 + 0x24);
  piVar3 = *(int **)(param_1 + 4);
  if ((int)(uVar2 << 0x19) < 0) {
    if ((uVar2 & 0x2000) == 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    iVar1 = unlazy_walk(param_1,0,0,param_4,param_4);
    if (iVar1 != 0) {
      return -10;
    }
    uVar2 = *(uint *)(param_1 + 0x24);
  }
  if (((int)(uVar2 << 0x13) < 0) && (*piVar3 << 0x14 < 0)) {
    iVar1 = (**(code **)(piVar3[0x16] + 4))(piVar3);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        iVar1 = -0x74;
      }
      return iVar1;
    }
  }
  return 0;
}
