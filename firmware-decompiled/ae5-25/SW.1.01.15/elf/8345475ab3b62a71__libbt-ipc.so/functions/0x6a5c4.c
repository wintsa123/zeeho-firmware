// 功能：HFP HF 通用操作分发器：按操作码建立/释放服务级连接、控制音频连接、发送 AT 指令或关闭流程，并调度对应连接状态机。
// 名称：lib_hfp_hf_general_operations
// 地址：0x6a5c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hfp_hf_general_operations(int param_1,void *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  undefined1 auStack_24 [16];

  iVar2 = mem_is_zero(param_2,6);
  if ((iVar2 != 0) || (iVar2 = memcmp(param_2,&DAT_000931d8,6), iVar2 == 0)) {
    if (param_1 != 3) goto switchD_0006a622_default;
switchD_0006a622_caseD_3:
    hfp_establish_service_level_connection(param_2,0x111f,1);
    goto switchD_0006a622_default;
  }
  iVar2 = get_hfp_connection_context_for_bd_addr(param_2);
  switch(param_1) {
  case 1:
    if ((iVar2 != 0) && (*(undefined1 *)(iVar2 + 599) = 0, 0x7fffffe8 < *(int *)(iVar2 + 4) - 0x17U)
       ) {
      iVar4 = get_bit((undefined2)DAT_00162e20,7);
      iVar5 = get_bit(*(undefined4 *)(iVar2 + 0x14),9);
      if (iVar4 == 0 || iVar5 == 0) {
        *(undefined4 *)(iVar2 + 0x30) = 7;
        *(undefined1 *)(iVar2 + 599) = 1;
      }
      else if (*(int *)(iVar2 + 0x30) != 3) {
        *(undefined4 *)(iVar2 + 0x150) = 0x17;
      }
      FUN_00068a78(iVar2);
    }
    break;
  case 2:
    if (iVar2 != 0) {
      hfp_release_audio_connection();
    }
    break;
  case 3:
    goto switchD_0006a622_caseD_3;
  case 4:
    if (iVar2 != 0) {
      hfp_release_service_level_connection();
    }
    break;
  case 5:
    if ((iVar2 != 0) && (DAT_00162e46 == '\x01')) {
      uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),5);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
    break;
  case 6:
    if ((iVar2 == 0) || (DAT_00162e46 != '\x01')) break;
    goto LAB_0006a6fe;
  case 7:
    if (iVar2 == 0) break;
LAB_0006a6fe:
    uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),9,1);
    *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    break;
  case 8:
    if (iVar2 != 0) {
      __n = strlen(param_3);
      if (0x1f < __n) {
        __n = 0x20;
      }
      memcpy((void *)((int)&DAT_00162e20 + 2),param_3,__n);
      uVar3 = *(undefined4 *)(iVar2 + 0x3c);
      *(undefined1 *)((int)&DAT_00162e20 + __n + 2) = 0;
      uVar3 = store_bit(uVar3,6,1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
    break;
  case 9:
    if (iVar2 != 0) {
      uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),7,1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
    break;
  case 10:
    if (iVar2 != 0) {
      *(char *)(iVar2 + 0x14e) = *param_3;
      uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),8,1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
    break;
  case 0xb:
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 0x259) == *param_3) {
        return;
      }
      *(char *)(iVar2 + 0x259) = *param_3;
      uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),3,1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
    break;
  case 0xc:
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 0x25a) == *param_3) {
        return;
      }
      *(char *)(iVar2 + 0x25a) = *param_3;
      uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),4,1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
    break;
  case 0xd:
    if (iVar2 != 0) {
      uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),10,1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
    break;
  case 0xe:
    if (iVar2 != 0 && param_3 != (char *)0x0) {
      cVar1 = *param_3;
      if (cVar1 == '0') {
        uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),0x15,1);
        *(undefined4 *)(iVar2 + 0x3c) = uVar3;
      }
      else if (cVar1 == '1') {
        uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),0x16,1);
        *(undefined4 *)(iVar2 + 0x3c) = uVar3;
      }
      else if (cVar1 == '2') {
        uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),0x17,1);
        *(undefined4 *)(iVar2 + 0x3c) = uVar3;
      }
      else if (cVar1 == '3') {
        uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),0x18,1);
        *(undefined4 *)(iVar2 + 0x3c) = uVar3;
      }
      else if (cVar1 == '4') {
        uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),0x19,1);
        *(undefined4 *)(iVar2 + 0x3c) = uVar3;
      }
    }
    break;
  case 0xf:
    if (iVar2 != 0) {
      uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),0xe,1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
    break;
  case 0x10:
    if (iVar2 != 0) {
      uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),0x1a,1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
      uVar3 = store_bit(uVar3,0x1b,0);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
    break;
  case 0x11:
    if (iVar2 != 0) {
      uVar3 = store_bit(*(undefined4 *)(iVar2 + 0x3c),0x1b,1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
      uVar3 = store_bit(uVar3,0x1a,0);
      *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    }
  }
switchD_0006a622_default:
  uVar3 = hfp_get_connections();
  linked_list_iterator_init(auStack_24,uVar3);
  while (iVar2 = linked_list_iterator_has_next(auStack_24), iVar2 != 0) {
    linked_list_iterator_next(auStack_24);
    FUN_00068a78();
  }
  return;
}
