// 功能：功能未能确认；可见对 btMalloc、linked_list_empty 的调用。
// 名称：rfcomm_register_service
// 地址：0x6ce90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 rfcomm_register_service(undefined4 param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)DAT_00162e5c;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      iVar1 = btMalloc(0x10);
      if (iVar1 == 0) {
        return 0x57;
      }
      iVar2 = linked_list_empty(&DAT_00162e5c);
      if (iVar2 != 0) {
        l2cap_register_service(0x6bd41,3,0xffff,DAT_00162e60);
      }
      *(undefined4 *)(iVar1 + 4) = param_1;
      *(char *)(iVar1 + 8) = (char)param_2;
      *(undefined2 *)(iVar1 + 10) = param_3;
      *(undefined2 *)(iVar1 + 0xc) = 0x8000;
      linked_list_add(&DAT_00162e5c,iVar1);
      return 0;
    }
    if (*(byte *)(piVar3 + 2) == param_2) break;
    piVar3 = (int *)*piVar3;
  }
  return 0x76;
}
