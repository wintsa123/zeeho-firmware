// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_000525e8、FUN_0005e5dc、FUN_0005e09c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00051cd8
// 地址：0x51cd8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00051cd8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [4];
  int local_24;

  local_24 = __stack_chk_guard;
  FUN_00073d24(auStack_28,*(undefined4 *)(param_1 + 0x1c));
  iVar1 = FUN_000525e0(param_1 + 4);
  if (iVar1 != 0) {
    uVar2 = FUN_000525e8(param_1 + 4,0);
    for (iVar1 = 0; iVar4 = FUN_0005e5dc(param_2), iVar1 < iVar4; iVar1 = iVar1 + 1) {
      iVar4 = FUN_0005e09c(param_2);
      uVar5 = *(undefined4 *)(iVar4 + iVar1 * 4);
      uVar3 = FUN_0005e5ec(param_2);
      FUN_000529fc(uVar2,uVar5,uVar3);
    }
  }
  FUN_00073d40(auStack_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
