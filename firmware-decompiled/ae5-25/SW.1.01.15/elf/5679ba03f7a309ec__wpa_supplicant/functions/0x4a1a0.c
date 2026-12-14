// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000594bc，操作全局量 LAB_0004a1d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a1a0
// 地址：0x4a1a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a1a0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  while( true ) {
    if (uVar4 == param_3) {
      return 0;
    }
    uVar3 = uVar4 + 1;
    iVar1 = FUN_000594bc(*(undefined4 *)(*param_1 + 0x60),*(undefined4 *)(param_2 + uVar4 * 8));
    if (iVar1 != 0) break;
    uVar4 = uVar3;
  }
  do {
    if (param_3 <= uVar3) {
LAB_0004a1d0:
      return *(undefined4 *)(param_2 + uVar4 * 8);
    }
    iVar1 = FUN_000594bc(*(undefined4 *)(*param_1 + 0x60),*(undefined4 *)(param_2 + uVar3 * 8));
    if (iVar1 != 0) {
      uVar2 = *(uint *)(param_2 + 4 + uVar3 * 8);
      if ((int)(uVar2 << 0x1f) < 0) {
        uVar4 = uVar3;
        goto LAB_0004a1d0;
      }
      if ((uVar2 & 2) != 0) {
        uVar4 = uVar3;
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}
