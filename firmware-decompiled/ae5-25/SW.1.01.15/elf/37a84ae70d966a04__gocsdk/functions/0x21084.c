// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f20c、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_00021084
// 地址：0x21084
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00021084(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001f20c();
  if (iVar2 == 0x8007) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if ((char)pcm_type != '\x01') {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
