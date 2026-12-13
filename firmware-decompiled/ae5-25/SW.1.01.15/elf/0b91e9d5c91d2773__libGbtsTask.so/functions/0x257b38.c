// 功能：功能未能确认；可见调用方 sdp_ts_handler。
// 名称：FUN_00257b38
// 地址：0x257b38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257b38(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  for (uVar3 = 0; bVar4 = param_1 == uVar3, uVar3 < param_1; uVar3 = uVar3 + iVar2 + 1 & 0xffff) {
    iVar2 = FUN_002579e0(*(undefined1 *)(param_2 + uVar3));
    bVar4 = false;
    if (iVar2 == 0) break;
    iVar2 = FUN_00257a64(param_2 + uVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}
