// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e6dad6、DAT_ram_02d108f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6daa4
// 地址：0x2e6daa4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6daa4(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  uVar3 = 0;
  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    iVar2 = param_1[1] * 10;
    while (*(int *)(unaff_gp + 0x5f34) != 0) {
      iVar1 = 100;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        if (((uint)((undefined4 *)*param_1)[1] >> 1 & 1) != 0) {
          *param_2 = (char)*(undefined4 *)*param_1;
          goto LAB_ram_02e6dad6;
        }
      }
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = iVar2 + -1;
      (*DAT_ram_02d108f8)(100,DAT_ram_02d108f8);
    }
LAB_ram_02e6dad6:
    uVar3 = 1;
  }
  return uVar3;
}
