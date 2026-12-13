// 功能：功能未能确认；可见对 __aeabi_idiv 的调用。
// 名称：sbc_get_frame_duration
// 地址：0x2eec44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_get_frame_duration(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  piVar3 = *(int **)(param_1 + 0xc);
  if (*piVar3 == 0) {
    uVar4 = 0xf;
    if (*(char *)(param_1 + 6) == '\0') {
      uVar5 = 4;
    }
    else {
      uVar5 = 8;
    }
    if ((char)piVar3[1] == '\0') {
      uVar4 = (uint)(byte)((*(char *)(param_1 + 5) + '\x01') * '\x04');
    }
  }
  else {
    uVar5 = (uint)*(byte *)((int)piVar3 + 0x21);
    uVar4 = (uint)*(byte *)((int)piVar3 + 0x12);
  }
  switch(*(undefined1 *)(param_1 + 4)) {
  case 0:
    uVar2 = 16000;
    break;
  case 1:
    uVar2 = 32000;
    break;
  case 2:
    uVar2 = 0xac44;
    break;
  case 3:
    uVar2 = 48000;
    break;
  default:
    uVar2 = 0;
    goto LAB_002eec9a;
  }
  uVar2 = __aeabi_idiv(uVar5 * uVar4 * 1000000,uVar2);
LAB_002eec9a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
