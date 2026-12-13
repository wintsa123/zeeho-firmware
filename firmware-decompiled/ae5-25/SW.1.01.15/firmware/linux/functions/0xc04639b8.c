// 功能：功能未能确认；可见对 up_read、wait_on_page_bit_killable 的调用。
// 名称：__lock_page_or_retry
// 地址：0xc04639b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __lock_page_or_retry(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if ((param_3 & 4) != 0) {
    if (-1 < (int)(param_3 << 0x1c)) {
      up_read(param_2 + 0x38);
      iVar1 = param_1[5];
      if ((int)(param_3 << 0x1b) < 0) {
        if (iVar1 << 0x1f < 0) {
          piVar2 = (int *)(iVar1 + -1);
        }
        else {
          piVar2 = param_1;
        }
        if (*piVar2 << 0x1f < 0) {
          if (param_1[5] << 0x1f < 0) {
            param_1 = (int *)(param_1[5] + -1);
          }
          wait_on_page_bit_killable(param_1,0);
        }
      }
      else {
        if (iVar1 << 0x1f < 0) {
          piVar2 = (int *)(iVar1 + -1);
        }
        else {
          piVar2 = param_1;
        }
        if (*piVar2 << 0x1f < 0) {
          iVar1 = param_1[5];
          if (iVar1 << 0x1f < 0) {
            param_1 = (int *)(iVar1 + -1);
          }
          wait_on_page_bit(param_1,0,iVar1 << 0x1f,iVar1,param_4);
          return 0;
        }
      }
    }
    return 0;
  }
  if (-1 < (int)(param_3 << 0x1b)) {
    __lock_page();
    return 1;
  }
  iVar1 = __lock_page_killable();
  if (iVar1 == 0) {
    return 1;
  }
  up_read(param_2 + 0x38);
  return 0;
}
