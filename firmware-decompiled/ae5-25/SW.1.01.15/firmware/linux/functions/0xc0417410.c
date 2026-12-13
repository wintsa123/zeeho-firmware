// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：sp_ipc_suspend_set
// 地址：0xc0417410
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_ipc_suspend_set(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = mutex_lock(_DAT_c08362f8 + 0x30);
  iVar2 = _DAT_c08362f8;
  if (param_1 == 0) {
    if (param_3 == 0) {
      if (param_2 == 8) {
        iVar1 = _DAT_c08362f8;
      }
      if (param_2 == 8) {
        *(undefined2 *)(iVar1 + 2) = 0;
        iVar2 = iVar1;
      }
      else {
        if (7 < param_2) goto LAB_c041747a;
        *(ushort *)(_DAT_c08362f8 + 2) =
             *(ushort *)(_DAT_c08362f8 + 2) & ~(ushort)(1 << (param_2 & 0xff));
      }
    }
    else if (param_2 == 8) {
      *(undefined2 *)(_DAT_c08362f8 + 2) = 0xff;
    }
    else {
      if (7 < param_2) {
LAB_c041747a:
        mutex_unlock(_DAT_c08362f8 + 0x30);
        return;
      }
      *(ushort *)(_DAT_c08362f8 + 2) =
           (ushort)(1 << (param_2 & 0xff)) | *(ushort *)(_DAT_c08362f8 + 2);
    }
  }
  else {
    *(char *)(_DAT_c08362f8 + 4) = (char)param_3;
  }
  mutex_unlock(iVar2 + 0x30);
  return;
}
