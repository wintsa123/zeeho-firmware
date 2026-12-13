// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：pfkey_do_dump
// 地址：0xc06c4edc
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_do_dump(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + 0x1f8;
  mutex_lock(iVar3);
  if ((*(code **)(param_1 + 0x1d8) == (code *)0x0) ||
     (iVar1 = (**(code **)(param_1 + 0x1d8))(param_1), iVar1 == -0x69)) {
LAB_c06c4f16:
    mutex_unlock(iVar3);
    return 0;
  }
  if (*(int *)(param_1 + 500) != 0) {
    if (*(int *)(param_1 + 0xac) * 2 < *(int *)(param_1 + 0x88) * 3) goto LAB_c06c4f16;
    iVar2 = *(int *)(*(int *)(param_1 + 500) + 0xa8);
    *(char *)(iVar2 + 2) = (char)iVar1;
    *(undefined1 *)(iVar2 + 8) = 0;
    *(undefined1 *)(iVar2 + 9) = 0;
    *(undefined1 *)(iVar2 + 10) = 0;
    *(undefined1 *)(iVar2 + 0xb) = 0;
    pfkey_broadcast(*(undefined4 *)(param_1 + 500),0x2080020,1,param_1,&DAT_c082e2c8);
    *(undefined4 *)(param_1 + 500) = 0;
  }
  pfkey_terminate_dump(param_1);
  mutex_unlock(iVar3);
  return iVar1;
}
