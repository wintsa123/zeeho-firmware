// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event、libMessageCancel 的调用。
// 名称：FUN_0006bc1c
// 地址：0x6bc1c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006bc1c(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int local_24;
  undefined4 local_20;
  undefined2 local_1c;

  piVar3 = DAT_00162e58;
  *(undefined4 *)(param_1 + 8) = 7;
  local_20 = 0xf;
  local_1c = 0;
  if (piVar3 == (int *)0x0) {
    if (*(int *)(param_1 + 4) != 0) goto LAB_0006bd14;
  }
  else {
    do {
      while (piVar3[3] != param_1) {
LAB_0006bc46:
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0006bc9a;
      }
      local_24 = 1;
      FUN_0006af4c(piVar3,&local_20,&local_24);
      if (local_24 == 0) goto LAB_0006bc46;
      switch(piVar3[6]) {
      case 3:
      case 5:
      case 10:
      case 0xb:
      case 0xd:
        break;
      default:
switchD_0006bc6a_caseD_4:
        uVar2 = piVar3[7];
LAB_0006bc80:
        if (((uVar2 & 0xbc0) == 0) && (*(char *)((int)piVar3 + 0x2b) == -1)) goto LAB_0006bc46;
        break;
      case 8:
        uVar2 = piVar3[7];
        if ((uVar2 & 0x1400) == 0) goto LAB_0006bc80;
        l2cap_request_can_send_now_event(*(undefined2 *)(param_1 + 0x10));
        goto LAB_0006bc94;
      case 9:
        if ((char)piVar3[5] == '\0') goto switchD_0006bc6a_caseD_4;
      }
      l2cap_request_can_send_now_event(*(undefined2 *)(param_1 + 0x10));
LAB_0006bc94:
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
LAB_0006bc9a:
    piVar3 = DAT_00162e58;
    if (*(int *)(param_1 + 4) != 0) {
LAB_0006bd14:
      libMessageCancel(&LAB_0006af1c_1,param_1);
      *(undefined4 *)(param_1 + 4) = 0;
      piVar3 = DAT_00162e58;
    }
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (param_1 == piVar3[3]) {
        cVar1 = *(char *)(param_1 + 0x20);
        goto joined_r0x0006bcb8;
      }
    }
  }
  libMessageSendLater(&LAB_0006af1c_1,param_1,16000);
  *(undefined4 *)(param_1 + 4) = 1;
  cVar1 = *(char *)(param_1 + 0x20);
joined_r0x0006bcb8:
  if (((cVar1 == '\0') && (*(char *)(param_1 + 0x21) == '\0')) && (-1 < *(char *)(param_1 + 0x13)))
  {
    switch(*(undefined4 *)(param_1 + 8)) {
    case 3:
    case 6:
    case 8:
      break;
    default:
      goto switchD_0006bcd0_caseD_4;
    case 7:
      if (*(char *)(param_1 + 0x22) == '\0') {
        return;
      }
    }
  }
  l2cap_request_can_send_now_event(*(undefined2 *)(param_1 + 0x10));
switchD_0006bcd0_caseD_4:
  return;
}
