// 功能：功能未能确认；检查 *(short *)(pcVar4 + 0xc) < *(short *)((int)param_2 + 0xe)；入口指令含 ldr r3, [r1]、ldr r3, [r3, #4]。
// 名称：FUN_0801410c
// 地址：0x801410c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801410c(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = *(char **)(*(int *)(*(int *)(*param_2 + 4) + 0x10) + 4);
  switch(param_1) {
  case 0:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 0xc);
    break;
  case 1:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 10);
    break;
  case 2:
    if (*(short *)(pcVar4 + 0xc) < *(short *)((int)param_2 + 0xe)) {
      if (pcVar4[1] == '\x01') {
        if (*(short *)(pcVar4 + 6) < *(short *)((int)param_2 + 0xe)) {
          *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 6);
        }
      }
      iVar1 = (int)*(short *)((int)param_2 + 0xe) - (uint)*(ushort *)(pcVar4 + 4);
      if (*(short *)(pcVar4 + 0xc) < iVar1) {
        *(short *)((int)param_2 + 0xe) = (short)iVar1;
      }
      else {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 0xc);
      }
    }
    break;
  case 3:
    iVar3 = (int)*(short *)((int)param_2 + 0xe);
    iVar1 = (int)*(short *)(pcVar4 + 10);
    if (iVar1 <= iVar3) goto LAB_080141b0;
    if (*pcVar4 == '\x01') {
      if (iVar3 < *(short *)(pcVar4 + 8)) {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 8);
      }
    }
    iVar1 = (int)*(short *)((int)param_2 + 0xe) + (uint)*(ushort *)(pcVar4 + 2);
    if (iVar1 < *(short *)(pcVar4 + 10)) {
      *(short *)((int)param_2 + 0xe) = (short)iVar1;
    }
    else {
      *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 10);
    }
  }
  iVar3 = (int)*(short *)((int)param_2 + 0xe);
  iVar1 = (int)*(short *)(pcVar4 + 10);
LAB_080141b0:
  iVar1 = iVar1 - *(short *)(pcVar4 + 0xc);
  cVar2 = (char)(((iVar3 - *(short *)(pcVar4 + 0xc)) * 0xff + iVar1 * -0x80) / iVar1);
  *(char *)(param_2 + 2) = cVar2;
  if (cVar2 < *(char *)((int)param_2 + 9)) {
    cVar2 = *(char *)((int)param_2 + 9);
  }
  *(char *)((int)param_2 + 9) = cVar2;
  return;
}
