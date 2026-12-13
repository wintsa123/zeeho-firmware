// 功能：检查 mode_change。
// 名称：check_mode_change
// 地址：0x25ee3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void check_mode_change(int param_1,int param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = __stack_chk_guard;
  if ((*(ushort *)(param_1 + 0x1a) & 0x80) != 0) {
    uVar4 = 0;
    goto LAB_0025ee6c;
  }
  cVar1 = *(char *)(param_1 + 0x24);
  uVar4 = 0;
  if (cVar1 == '\x02') {
    if (param_2 == 2) goto LAB_0025ee6c;
    pcVar2 = FUN_0025e830;
  }
  else {
    if (cVar1 != '\x03') {
      uVar4 = 0;
      if (cVar1 != '\x01') {
        uVar4 = 1;
      }
      goto LAB_0025ee6c;
    }
    if (param_2 == 3) goto LAB_0025ee6c;
    pcVar2 = FUN_0025e87c;
  }
  (*(pcVar2 + 1))(param_1 + 0xc);
  uVar4 = 0;
  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | 0x80;
LAB_0025ee6c:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
