// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x38 处的操作。
// 名称：FLOW_BusyReq
// 地址：0x276e7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_BusyReq(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x34);
  if (*(byte *)(iVar2 + 0x58) != param_2) {
    *(char *)(iVar2 + 0x58) = (char)param_2;
    if (*(char *)(iVar2 + 2) == '\x03') {
      if (*(int *)(iVar2 + 0x38) == 8) {
        *(undefined4 *)(iVar2 + 0x38) = 0;
        *(undefined1 *)(iVar2 + 0x4d) = 0;
      }
      if (param_2 == 0) {
        if (*(char *)(iVar2 + 0x4a) != '\0') {
          FUN_00276838(iVar2,7);
          *(undefined1 *)(iVar2 + 0x4a) = 0;
        }
      }
      else {
        FUN_00276838(iVar2,5);
      }
    }
    if (*(char *)(iVar2 + 0x59) == '\0') {
      if (iVar1 == __stack_chk_guard) {
        FUN_00276888(param_1,iVar2);
        return;
      }
      goto LAB_00276efa;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00276efa:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
