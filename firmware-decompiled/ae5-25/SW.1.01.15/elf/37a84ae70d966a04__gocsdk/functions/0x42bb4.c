// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005ec2c、FUN_00073d24、FUN_0005e31c、FUN_0005e5dc、FUN_0004eeb4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042bb4
// 地址：0x42bb4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00042bb4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_28 [4];
  int local_24;

  uVar4 = *(undefined4 *)(param_1 + 0xfc);
  local_24 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x7c) == 32000) {
    FUN_0005ec2c(uVar4);
  }
  if (*(char *)(param_1 + 0xa9) != '\0') {
    FUN_00073d24(auStack_28,param_1 + 0x1c);
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x24);
    uVar2 = FUN_0005e31c(uVar4,0);
    uVar6 = *(undefined4 *)(param_1 + 0xf0);
    uVar3 = FUN_0005e5dc(uVar4);
    FUN_0004eeb4(uVar5,uVar2,uVar6,uVar3);
    FUN_00073d40(auStack_28);
  }
  iVar1 = FUN_0004b720(**(undefined4 **)(param_1 + 0x34),uVar4);
  if (((iVar1 == 0) &&
      (iVar1 = FUN_0004d03c(*(undefined4 *)(*(int *)(param_1 + 0x34) + 4),uVar4), iVar1 == 0)) &&
     ((*(char *)(param_1 + 0xa8) != '\0' ||
      (iVar1 = FUN_0004eb10(*(undefined4 *)(*(int *)(param_1 + 0x34) + 8),uVar4), iVar1 == 0)))) {
    if ((*(int *)(param_1 + 0x7c) == 32000) && (iVar1 = FUN_00042af0(param_1), iVar1 != 0)) {
      FUN_0005ec3c(uVar4);
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
