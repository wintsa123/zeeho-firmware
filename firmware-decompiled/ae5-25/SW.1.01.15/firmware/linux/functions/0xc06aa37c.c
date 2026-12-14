// 功能：把 IPv6 目标地址映射为链路层组播地址（如以太网 33:33 前缀）。
// 名称：ndisc_mc_map
// 地址：0xc06aa37c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ndisc_mc_map(int *param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;

  uVar2 = *(ushort *)(param_3 + 0x154);
  if (uVar2 < 0x21) {
    switch(uVar2) {
    case 1:
    case 6:
      goto switchD_c06aa394_caseD_1;
    default:
switchD_c06aa394_caseD_2:
      if (param_4 == 0) {
        return 0xffffffea;
      }
      mmiocpy(param_2,(void *)(param_3 + 0x200),(uint)*(byte *)(param_3 + 0x17f));
      return 0;
    case 7:
      *(undefined1 *)param_2 = 0;
      return 0;
    case 0x20:
      bVar1 = *(byte *)(param_3 + 0x205);
      *(undefined1 *)((int)param_2 + 1) = 0xff;
      *(undefined1 *)param_2 = 0;
      *(undefined1 *)((int)param_2 + 2) = 0xff;
      *(undefined1 *)((int)param_2 + 3) = 0xff;
      *(byte *)((int)param_2 + 5) = bVar1 & 0xf | 0x10;
      *(undefined1 *)(param_2 + 1) = 0xff;
      *(undefined1 *)((int)param_2 + 6) = 0x60;
      *(undefined1 *)((int)param_2 + 7) = 0x1b;
      *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 0x208);
      *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_3 + 0x209);
      uVar3 = *(undefined4 *)((int)param_1 + 10);
      *(undefined4 *)((int)param_2 + 10) = *(undefined4 *)((int)param_1 + 6);
      *(undefined4 *)((int)param_2 + 0xe) = uVar3;
      *(undefined2 *)((int)param_2 + 0x12) = *(undefined2 *)((int)param_1 + 0xe);
      return 0;
    }
  }
  if (uVar2 == 0x306) {
switchD_c06aa394_caseD_1:
    *(undefined1 *)param_2 = 0x33;
    *(undefined1 *)((int)param_2 + 1) = 0x33;
    *(int *)((int)param_2 + 2) = param_1[3];
    return 0;
  }
  if (uVar2 == 0x30a) {
    if (((*(char *)(param_3 + 0x200) != '\0' || *(char *)(param_3 + 0x201) != '\0') ||
        *(char *)(param_3 + 0x202) != '\0') || *(char *)(param_3 + 0x203) != '\0') {
      *param_2 = *(int *)(param_3 + 0x200);
      return 0;
    }
    if ((*param_1 == 0 && param_1[1] == 0) && param_1[2] == -0x10000) {
      *param_2 = param_1[3];
      return 0;
    }
    return 0xffffffea;
  }
  goto switchD_c06aa394_caseD_2;
}
