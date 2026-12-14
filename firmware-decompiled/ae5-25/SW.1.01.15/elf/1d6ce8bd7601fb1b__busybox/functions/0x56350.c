// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_00056268、FUN_0009d060、FUN_0005ee4c，操作全局量 DAT_000af9a7、LAB_000ac9e8_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056350
// 地址：0x56350
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00056350(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int *piVar8;
  int *piVar7;
  int iVar9;
  int iVar10;
  undefined4 uStack_28;

  puVar5 = &uStack_28;
  uStack_28 = param_4;
  if ((*(int *)(param_2 + 4) != 0) &&
     (iVar1 = FUN_0008b8ec(*(int *)(param_2 + 4),&DAT_000af9a7), iVar1 != 0)) {
    piVar7 = (int *)(param_2 + 4);
    do {
      piVar8 = piVar7 + 1;
      if (*(char *)*piVar7 == '%') {
        iVar10 = 0;
        iVar1 = FUN_00056268((char *)*piVar7,0);
        iVar9 = *(int *)(iVar1 + 0x14);
        if ((*(byte *)(iVar1 + 0x19) & 2) != 0) {
          iVar9 = 1;
        }
        puVar5 = (undefined4 *)((int)puVar5 + iVar9 * -0x10);
        *piVar7 = (int)puVar5;
        puVar6 = (undefined1 *)puVar5;
        for (; iVar10 < iVar9; iVar10 = iVar10 + 1) {
          uVar4 = *(uint *)(*(int *)(iVar1 + 0xc) + iVar10 * 0xc + 4);
          if ((uVar4 == 0xffffffff) ||
             (0x7f00 < (int)((uVar4 * 0x10000 + (uVar4 & 0xffff)) * 0x100) >> 0x10)) {
            puVar3 = &LAB_000ac9e8_1;
            if ((*(byte *)(iVar1 + 0x19) & 2) != 0) {
              puVar3 = &DAT_000af9aa;
            }
            iVar2 = FUN_0009d060(puVar6,puVar3,*(undefined4 *)(*(int *)(iVar1 + 0xc) + iVar10 * 0xc)
                                );
            puVar6 = puVar6 + iVar2;
          }
        }
        *puVar6 = 0;
      }
      piVar7 = piVar8;
    } while (*piVar8 != 0);
  }
  FUN_0005ee4c(param_1,param_2);
  return;
}
