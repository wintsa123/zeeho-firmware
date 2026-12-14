// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cee4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002cf84
// 地址：0x2cf84
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002cf84(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 unaff_r4;
  int iVar1;
  undefined4 unaff_r5;
  int iVar2;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;

  do {
    iVar2 = *(int *)(param_1 + 0x88);
    if (iVar2 < *(int *)(*(int *)(param_1 + 0xc) + 0x30)) {
      *(int *)(param_1 + 0x88) = iVar2 + 1;
      iVar1 = *(int *)(param_1 + 0x58) + iVar2 * 0x14;
      *(undefined1 *)(*(int *)(param_1 + 0x58) + iVar2 * 0x14) = param_2;
      *(undefined4 *)(iVar1 + 4) = param_3;
      *(undefined4 *)(iVar1 + 8) = param_4;
      *(undefined4 *)(iVar1 + 0xc) = param_5;
      *(undefined1 *)(iVar1 + 3) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined1 *)(iVar1 + 1) = 0;
      return iVar2;
    }
    iVar2 = FUN_0002cee4(*(undefined4 *)(param_1 + 0xc),param_1 + 0x58,param_3,param_4,unaff_r4,
                         unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_lr);
  } while (iVar2 == 0);
  return 1;
}
