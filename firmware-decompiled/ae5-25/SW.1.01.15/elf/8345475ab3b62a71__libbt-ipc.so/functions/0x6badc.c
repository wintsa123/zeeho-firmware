// 功能：通过 RFCOMM DLC 发送用户数据：按通道号找到会话/信道，尝试装载并发送数据，更新发送信用后触发 L2CAP 发送。
// 名称：FUN_0006badc
// 地址：0x6badc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006badc(int param_1,uint param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int local_1c;

  for (piVar3 = (int *)DAT_00162e58; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if ((*(byte *)((int)piVar3 + 0x12) == param_2) && (param_1 == piVar3[3])) {
      local_1c = 1;
      FUN_0006af4c(piVar3,param_3,&local_1c);
      if (local_1c == 0) {
        return;
      }
      switch(piVar3[6]) {
      case 3:
      case 5:
      case 10:
      case 0xb:
      case 0xd:
        goto switchD_0006bbac_caseD_3;
      case 8:
        uVar4 = piVar3[7];
        if ((uVar4 & 0x1400) == 0) goto LAB_0006bb70;
        goto switchD_0006bbac_caseD_3;
      case 9:
        if (*(char *)(piVar3 + 5) != '\0') goto switchD_0006bbac_caseD_3;
      }
      uVar4 = piVar3[7];
LAB_0006bb70:
      if ((uVar4 & 0xbc0) != 0) goto switchD_0006bbac_caseD_3;
      cVar1 = *(char *)((int)piVar3 + 0x2b);
      goto joined_r0x0006bb7c;
    }
  }
  piVar3 = (int *)DAT_00162e5c;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0006bb58:
      *(char *)(param_1 + 0x20) = (char)param_2;
switchD_0006bbac_caseD_3:
      l2cap_request_can_send_now_event(*(undefined2 *)(param_1 + 0x10));
      return;
    }
    if ((uint)*(byte *)(piVar3 + 2) == param_2 >> 1) {
      if ((*param_3 < 0xe) && ((1 << (*param_3 & 0xff) & 0x300aU) != 0)) {
        iVar2 = FUN_0006a9c4(param_1);
        if (iVar2 != 0) {
          local_1c = 1;
          FUN_0006af4c(iVar2,param_3,&local_1c);
          if (local_1c == 0) {
            return;
          }
          switch(*(undefined4 *)(iVar2 + 0x18)) {
          case 3:
          case 5:
          case 10:
          case 0xb:
          case 0xd:
            goto switchD_0006bbac_caseD_3;
          case 8:
            uVar4 = *(uint *)(iVar2 + 0x1c);
            if ((uVar4 & 0x1400) == 0) goto LAB_0006bbe4;
            goto switchD_0006bbac_caseD_3;
          case 9:
            if (*(char *)(iVar2 + 0x14) != '\0') goto switchD_0006bbac_caseD_3;
          }
          uVar4 = *(uint *)(iVar2 + 0x1c);
LAB_0006bbe4:
          if ((uVar4 & 0xbc0) == 0) {
            cVar1 = *(char *)(iVar2 + 0x2b);
joined_r0x0006bb7c:
            if (cVar1 == -1) {
              return;
            }
          }
          goto switchD_0006bbac_caseD_3;
        }
        *(char *)(param_1 + 0x20) = (char)param_2;
        l2cap_request_can_send_now_event(*(undefined2 *)(param_1 + 0x10));
      }
      goto LAB_0006bb58;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
