// 功能：功能未能确认；检查 iVar2 == 0；调用 0x802044a、0x8012130、0x802059a；调用方含 0x801e914。
// 名称：FUN_0801e780
// 地址：0x801e780
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801e780(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;

  switch(*(undefined2 *)(param_1 + 4)) {
  case 0:
    iVar2 = FUN_0802044a(param_1[3]);
    if (iVar2 == 0) {
      FUN_08012130(*param_1,param_1[1],1);
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 4) = 1;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    break;
  case 1:
    if (*(ushort *)((int)param_1 + 10) < 0x69) {
      FUN_08012130(*param_1,param_1[1],0);
      *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    }
    else if (*(ushort *)(param_1 + 2) < 10) {
      FUN_08012130(*param_1,param_1[1],1);
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    }
    else {
      *(undefined2 *)(param_1 + 4) = 2;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      *(undefined1 *)(param_1 + 5) = 0;
    }
    break;
  case 2:
    if (*(char *)(param_1 + 5) == '\0') {
      iVar2 = FUN_0802059a(param_1[3],(int)param_1 + 0x13,1);
      if (iVar2 != 0) {
        *(undefined2 *)(param_1 + 4) = 3;
        *(undefined2 *)(param_1 + 2) = 0;
        *(undefined2 *)((int)param_1 + 10) = 0;
        goto LAB_0801e7fc;
      }
      *(undefined1 *)((int)param_1 + 0x12) = 0;
      *(undefined1 *)(param_1 + 5) = 1;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      bVar1 = *(byte *)((int)param_1 + 0x13);
      if ((bVar1 & 1) == 0) goto LAB_0801e852;
    }
    else {
LAB_0801e7fc:
      if (*(char *)(param_1 + 5) != '\x01') {
        return;
      }
      bVar1 = *(byte *)((int)param_1 + 0x13);
      if ((bVar1 & 1) == 0) {
LAB_0801e852:
        if (*(ushort *)((int)param_1 + 10) < 0xf) {
          FUN_08012130(*param_1,param_1[1],0);
          *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
          return;
        }
        if (*(ushort *)(param_1 + 2) < 5) {
          FUN_08012130(*param_1,param_1[1],1);
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
          return;
        }
        cVar3 = *(char *)((int)param_1 + 0x12) + '\x01';
        *(char *)((int)param_1 + 0x12) = cVar3;
        *(undefined2 *)((int)param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 2) = 0;
        *(byte *)((int)param_1 + 0x13) = bVar1 >> 1;
        if (cVar3 == '\b') {
          *(undefined1 *)(param_1 + 5) = 0;
          return;
        }
        return;
      }
      if (4 < *(ushort *)((int)param_1 + 10)) {
        if (*(ushort *)(param_1 + 2) < 0xf) {
          FUN_08012130(*param_1,param_1[1],1);
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
          return;
        }
        cVar3 = *(char *)((int)param_1 + 0x12) + '\x01';
        *(char *)((int)param_1 + 0x12) = cVar3;
        *(undefined2 *)((int)param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 2) = 0;
        *(byte *)((int)param_1 + 0x13) = bVar1 >> 1;
        if (cVar3 == '\b') {
          *(undefined1 *)(param_1 + 5) = 0;
          return;
        }
        return;
      }
    }
    FUN_08012130(*param_1,param_1[1],0);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    break;
  case 3:
    if (*(ushort *)((int)param_1 + 10) < 0x32) {
      FUN_08012130(*param_1,param_1[1],0);
      *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    }
    else if (*(ushort *)(param_1 + 2) < 500) {
      FUN_08012130(*param_1,param_1[1],1);
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    }
    else {
      *(undefined2 *)(param_1 + 4) = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    break;
  default:
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
  }
  return;
}
