// 功能：发起 LE 连接：在无其它 LE 连接进行中的前提下按地址查找或分配连接记录（0x344 字节）并加入链表，初始化状态为 0 后运行状态机。
// 名称：lib_gap_le_connect
// 地址：0x598fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_gap_le_connect(undefined4 *param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *__s;
  int *piVar5;
  undefined1 local_30;
  undefined1 auStack_2f [23];

  for (piVar5 = *(int **)(DAT_00159b68 + 0x7c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar2 = hci_is_le_connection(piVar5);
    if ((iVar2 != 0) && ((uint)piVar5[4] < 2)) {
      bw_debug(0,"%s,other connection in progress","lib_gap_le_connect");
      return 0x55;
    }
  }
  iVar2 = hci_connection_for_bd_addr_and_type(param_1,param_2);
  if (iVar2 == 0) {
    __s = (void *)btMalloc(0x344);
    if (__s != (void *)0x0) {
      memset(__s,0,0x344);
      *(undefined4 *)((int)__s + 4) = *param_1;
      uVar1 = *(undefined2 *)(param_1 + 1);
      *(undefined2 *)((int)__s + 10) = 0xffff;
      *(uint *)((int)__s + 0xc) = param_2;
      *(undefined2 *)((int)__s + 8) = uVar1;
      *(undefined4 *)((int)__s + 100) = 0;
      *(undefined2 *)((int)__s + 0x5c) = 0;
      *(undefined4 *)((int)__s + 0x18) = 0;
      uVar4 = run_loop_get_time_stamp();
      *(undefined4 *)((int)__s + 0x324) = 0;
      *(undefined2 *)((int)__s + 0x14) = 0;
      *(undefined4 *)((int)__s + 0x6c) = uVar4;
      linked_list_add(DAT_00159b68 + 0x7c,__s);
      *(undefined4 *)((int)__s + 0x10) = 0;
      FUN_00058010();
      return 0;
    }
    iVar2 = blueware_create_event
                      (&local_30,HCI_EVENT_LE_META_STRUCT,1,0x57,0,0,param_2 & 0xff,param_1,0,0,0,0)
    ;
    if (iVar2 != 0) {
      hci_emit_event(local_30,0,auStack_2f,0x15);
    }
    uVar4 = 0x56;
  }
  else {
    iVar3 = hci_is_le_connection();
    if ((iVar3 == 0) || (*(uint *)(iVar2 + 0x10) < 2)) {
      iVar2 = blueware_create_event
                        (&local_30,HCI_EVENT_LE_META_STRUCT,1,0xc,0,0,*(undefined1 *)(iVar2 + 0xc),
                         iVar2 + 4,0,0,0,0);
      if (iVar2 != 0) {
        hci_emit_event(local_30,0,auStack_2f,0x15);
      }
      return 0x53;
    }
    iVar2 = blueware_create_event
                      (&local_30,HCI_EVENT_LE_META_STRUCT,1,0,*(undefined2 *)(iVar2 + 10),0,
                       *(undefined1 *)(iVar2 + 0xc),iVar2 + 4,0,0,0,0);
    if (iVar2 != 0) {
      hci_emit_event(local_30,0,auStack_2f,0x15);
    }
    FUN_00058010();
    uVar4 = 0;
  }
  return uVar4;
}
