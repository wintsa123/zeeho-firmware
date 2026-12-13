// 功能：功能未能确认；可见对 mutex_lock、usb_control_msg 的调用。
// 名称：hub_hub_status
// 地址：0xc05b98ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int hub_hub_status(undefined4 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;

  puVar4 = param_1 + 6;
  mutex_lock(puVar4);
  uVar2 = param_1[5];
  iVar3 = 5;
  piVar5 = (int *)param_1[1];
  do {
    iVar1 = usb_control_msg(piVar5,*piVar5 << 8 | 0x80000080,0,0xa0,0,0,uVar2,4,1000);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
  } while (iVar1 == -0x6e || iVar1 == -0x20);
  if (iVar1 < 0) {
    if (iVar1 != -0x13) {
      dev_err(*param_1,"%s failed (err = %d)\n","hub_hub_status",iVar1);
      mutex_unlock(puVar4);
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
    *param_2 = *(undefined2 *)param_1[5];
    *param_3 = *(undefined2 *)(param_1[5] + 2);
  }
  mutex_unlock(puVar4);
  return iVar1;
}
