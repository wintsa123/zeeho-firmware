// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000509e0、FUN_00050a1c、FUN_000976be、FUN_0008603c，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004aff8
// 地址：0x4aff8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004aff8(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  iVar2 = 0;
  while (param_1 = param_1 >> 1, param_1 != 0) {
    iVar2 = iVar2 + 1;
    if ((int)(param_1 << 0x1f) < 0) {
      uVar1 = FUN_000509e0(iVar2,param_2,param_3,param_1 << 0x1f,param_4);
      param_2 = FUN_00050a1c(iVar2,uVar1);
      param_3 = extraout_r2;
      if ((iVar2 != 0x11) && (param_2 == 1)) {
        FUN_00050a1c(iVar2);
        iVar3 = DAT_000d9a80;
        if (*(int *)(DAT_000d9a80 + 0xb4) == 0) {
          uVar1 = FUN_000976be(0x104);
          *(undefined4 *)(iVar3 + 0xb4) = uVar1;
        }
        FUN_0008603c(*(undefined4 *)(*(int *)(iVar3 + 0xb4) + iVar2 * 4));
        iVar3 = *(int *)(iVar3 + 0xb4);
        uVar4 = FUN_000976be(1);
        param_2 = (int)((ulonglong)uVar4 >> 0x20);
        *(int *)(iVar3 + iVar2 * 4) = (int)uVar4;
        param_3 = extraout_r2_00;
      }
    }
  }
  return;
}
