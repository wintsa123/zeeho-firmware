// 功能：功能未能确认；检查条件 param_4 < 2。
// 名称：bitAllocate
// 地址：0x14fbcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void bitAllocate(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 param_5,
                undefined1 param_6,undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (param_4 < 2) {
    if (param_3 != 0) {
      uVar2 = 0;
      do {
        uVar3 = uVar2 + 1 & 0xff;
        FUN_0014f7b0(param_1 + 4,param_1 + 8,param_2,uVar2,uVar2,param_5,param_6,param_7);
        uVar2 = uVar3;
      } while (uVar3 != param_3);
    }
  }
  else {
    FUN_0014f7b0(param_1 + 4,param_1 + 8,param_2,0,1,param_5,param_6,param_7);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
