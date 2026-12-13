// 功能：功能未能确认；检查 *(char *)(param_1 + 6) == '\0'；调用 0x8014374、0x8017dda。
// 名称：FUN_08017e5c
// 地址：0x8017e5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08017e5c(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;

  sVar1 = param_2[1];
  param_2[1] = sVar1 + 1;
  param_2[0x11] = 1;
  if (*(char *)(param_1 + 6) == '\0') {
    param_2[0x11] = 2;
  }
  *(byte *)((int)param_2 + (ushort)param_2[0x11] + 0x19) = ((byte)(sVar1 + 1) & 0xf) + 0x20;
  sVar1 = *param_2;
  if (sVar1 == 0) {
    uVar3 = param_2[10];
    uVar4 = param_2[0xb];
    if (uVar3 <= uVar4) goto LAB_08017ebe;
  }
  else {
    uVar4 = sVar1 - 1;
    *param_2 = sVar1 + -1;
    uVar3 = param_2[0xb];
    if ((ushort)param_2[10] <= uVar3) {
LAB_08017ebe:
      FUN_08014374(*(undefined2 *)(param_1 + 2),0,uVar3,uVar4,param_4);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = -1;
      *(undefined1 *)(param_2 + 0x12) = 2;
      return;
    }
    if (uVar4 != 0) goto LAB_08017e9a;
  }
  if ((char)param_2[5] != '\0') {
    *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
    *(undefined1 *)(param_2 + 8) = 8;
    return;
  }
LAB_08017e9a:
  uVar5 = (uint)*(byte *)((int)param_2 + 9);
  if (uVar5 == 0) {
    iVar2 = FUN_08017dda(param_1,param_2);
    if (iVar2 != 0) {
      if (iVar2 == 2) {
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
        *(undefined1 *)(param_2 + 8) = 7;
      }
      else {
        FUN_08014374(*(undefined2 *)(param_1 + 2),1);
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = -1;
        *(undefined1 *)(param_2 + 0x12) = 2;
      }
    }
  }
  else {
    if ((*(byte *)((int)param_2 + 9) & 0x80) == 0) {
      *(uint *)(param_2 + 2) = ((uVar5 + 9) / 10 + 1) * 10;
    }
    else {
      if ((uVar5 + 0xf & 0xff) < 9) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0x7f;
      }
      *(undefined4 *)(param_2 + 2) = uVar6;
    }
    *(undefined1 *)(param_2 + 8) = 6;
  }
  return;
}
