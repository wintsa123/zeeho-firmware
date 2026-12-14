// 功能：选择事件去抖方式。配置缺失或类型不为 1 时原样返回输入状态，启用计数模式时条件跳入 0x801410c 的共享代码。
// 名称：FUN_080140fa
// 地址：0x80140fa
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080140fa(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;

  pcVar4 = *(char **)(*(int *)(param_3 + 4) + 0x10);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '\x01')) {
    return param_1;
  }
  pcVar4 = *(char **)(*(int *)(*(int *)(*param_2 + 4) + 0x10) + 4);
  uVar1 = 1;
  // 0x8014108 跳入 0x801410c 的共享段。0、1 直接给出边界，2、3 逐步逼近阈值。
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
      iVar2 = (int)*(short *)((int)param_2 + 0xe) - (uint)*(ushort *)(pcVar4 + 4);
      if (*(short *)(pcVar4 + 0xc) < iVar2) {
        *(short *)((int)param_2 + 0xe) = (short)iVar2;
      }
      else {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 0xc);
      }
    }
    break;
  case 3:
    iVar5 = (int)*(short *)((int)param_2 + 0xe);
    iVar2 = (int)*(short *)(pcVar4 + 10);
    if (iVar2 <= iVar5) goto LAB_080141b0;
    if (*pcVar4 == '\x01') {
      if (iVar5 < *(short *)(pcVar4 + 8)) {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 8);
      }
    }
    iVar2 = (int)*(short *)((int)param_2 + 0xe) + (uint)*(ushort *)(pcVar4 + 2);
    if (iVar2 < *(short *)(pcVar4 + 10)) {
      *(short *)((int)param_2 + 0xe) = (short)iVar2;
    }
    else {
      *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 10);
    }
  }
  iVar5 = (int)*(short *)((int)param_2 + 0xe);
  iVar2 = (int)*(short *)(pcVar4 + 10);
  if ((iVar5 < iVar2) && (uVar1 = param_1, iVar5 <= *(short *)(pcVar4 + 0xc))) {
    uVar1 = 0;
  }
LAB_080141b0:
  iVar2 = iVar2 - *(short *)(pcVar4 + 0xc);
  cVar3 = (char)(((iVar5 - *(short *)(pcVar4 + 0xc)) * 0xff + iVar2 * -0x80) / iVar2);
  *(char *)(param_2 + 2) = cVar3;
  if (cVar3 < *(char *)((int)param_2 + 9)) {
    cVar3 = *(char *)((int)param_2 + 9);
  }
  *(char *)((int)param_2 + 9) = cVar3;
  return uVar1;
}
