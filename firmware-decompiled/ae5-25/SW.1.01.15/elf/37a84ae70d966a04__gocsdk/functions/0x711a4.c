// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00071188、FUN_00070258、FUN_000703c4、FUN_00070230、FUN_00070974，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 8 处的函数指针间接调用。
// 名称：FUN_000711a4
// 地址：0x711a4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000711a4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = FUN_00071188();
  if (iVar1 != 0) {
    iVar1 = FUN_00070258(param_1,auStack_42c,param_2);
    if (iVar1 != -1) {
      puVar5 = auStack_42c + iVar1;
      iVar2 = (**(code **)(*param_1 + 8))(param_1,puVar5,param_2);
      if (iVar2 != -1) {
        puVar5 = puVar5 + iVar2;
        iVar3 = FUN_000703c4(param_1,puVar5,param_3,param_4);
        if (iVar3 != -1) {
          iVar4 = FUN_00070230(param_1,puVar5 + iVar3);
          if (-1 < iVar4) {
            uVar6 = iVar1 + iVar2 + iVar3 + iVar4;
            iVar1 = FUN_00070974(param_1,puVar5 + iVar3 + iVar4,param_5,uVar6 & 0xffff);
            if (iVar1 != -1) {
              FUN_00070cd0(param_1,auStack_42c,uVar6 + iVar1 & 0xffff,param_2);
            }
          }
        }
      }
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
