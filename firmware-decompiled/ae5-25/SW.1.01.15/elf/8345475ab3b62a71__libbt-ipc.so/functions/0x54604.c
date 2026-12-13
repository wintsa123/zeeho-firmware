// 功能：功能未能确认；可见对 get_bit、snprintf 的调用。
// 名称：bt_join_bitmap
// 地址：0x54604
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int bt_join_bitmap(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 < param_4 * 3) {
    iVar2 = 0;
  }
  else {
    if (param_4 < 2) {
      iVar2 = 0;
      iVar3 = 0;
    }
    else {
      iVar2 = 0;
      iVar3 = 0;
      do {
        iVar1 = get_bit(param_3,iVar3);
        iVar3 = iVar3 + 1;
        iVar1 = snprintf((char *)(param_1 + iVar2),param_2 - iVar2,"%d,",iVar1);
        iVar2 = iVar2 + iVar1;
      } while (param_4 + -1 != iVar3);
    }
    if (iVar3 < param_4) {
      iVar3 = get_bit(param_3,iVar3);
      iVar3 = snprintf((char *)(param_1 + iVar2),param_2 - iVar2,"%d",iVar3);
      return iVar2 + iVar3;
    }
  }
  return iVar2;
}
