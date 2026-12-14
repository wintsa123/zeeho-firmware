// 功能：注册带初始信用的 RFCOMM 服务：分配服务节点、加入服务链表并注册 PSM 3 的 L2CAP 服务及初始信用。
// 名称：rfcomm_register_service_with_initial_credits
// 地址：0x6ce08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
rfcomm_register_service_with_initial_credits
          (undefined4 param_1,uint param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  piVar3 = (int *)DAT_00162e5c;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      uVar4 = param_4;
      iVar1 = btMalloc(0x10);
      if (iVar1 == 0) {
        return 0x57;
      }
      iVar2 = linked_list_empty(&DAT_00162e5c);
      if (iVar2 != 0) {
        l2cap_register_service(0x6bd41,3,0xffff,DAT_00162e60,uVar4);
      }
      *(undefined4 *)(iVar1 + 4) = param_1;
      *(char *)(iVar1 + 8) = (char)param_2;
      *(undefined2 *)(iVar1 + 10) = param_3;
      *(char *)(iVar1 + 0xd) = (char)param_4;
      *(undefined1 *)(iVar1 + 0xc) = 1;
      linked_list_add(&DAT_00162e5c,iVar1);
      return 0;
    }
    if (*(byte *)(piVar3 + 2) == param_2) break;
    piVar3 = (int *)*piVar3;
  }
  return 0x76;
}
