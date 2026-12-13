// 功能：功能未能确认；可见对 l2cap_register_service、memcpy 的调用。
// 名称：lib_hid_device_register_service
// 地址：0x77c24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_hid_device_register_service(int param_1,undefined4 *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  l2cap_register_service(0x77425,0x13,100,0);
  l2cap_register_service(0x77425,0x11,100,0);
  if (param_1 != 1) {
    return 0;
  }
LAB_000626c2:
  do {
    iVar3 = DAT_0015a348;
    DAT_0015a348 = iVar3 + 1;
    if (DAT_0015a344 != (int *)0x0) {
      piVar2 = DAT_0015a344;
      do {
        if (piVar2[1] == iVar3) goto LAB_000626c2;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    if (iVar3 != 0) {
      *param_2 = 0x9000036;
      param_2[1] = &DAT_000a0000;
      *(undefined1 *)((int)param_2 + 10) = 0;
      *(undefined2 *)(param_2 + 2) = 0;
      memcpy((void *)((int)param_2 + 0xb),param_3,param_4);
      big_endian_store_16(param_2,1,param_4 + 8 & 0xffff);
      big_endian_store_32(param_2,7,iVar3);
      iVar1 = FUN_00061e84(param_2);
      if (iVar1 != 0) {
        iVar3 = 0;
      }
      return iVar3;
    }
  } while( true );
}
