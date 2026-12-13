// 功能：功能未能确认；检查 param_2 与掩码 0x20 按位与的结果是否为零。
// 名称：__memzero
// 地址：0xc052df1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __memzero(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  for (; uVar5 = (uint)param_1 & 3, uVar5 != 0; param_1 = (undefined4 *)((int)param_1 + 1)) {
    uVar4 = param_2 - 4;
    if ((int)param_2 < 4) goto LAB_c052df7c;
    puVar3 = param_1;
    if (uVar5 < 2) {
      puVar3 = (undefined4 *)((int)param_1 + 1);
      *(undefined1 *)param_1 = 0;
    }
    param_1 = puVar3;
    if (uVar5 < 3) {
      param_1 = (undefined4 *)((int)puVar3 + 1);
      *(undefined1 *)puVar3 = 0;
    }
    *(undefined1 *)param_1 = 0;
    param_2 = uVar4 + uVar5;
  }
  uVar5 = param_2;
  if (0xf < (int)param_2) {
    do {
      param_2 = uVar5 - 0x40;
      if (0x3f < (int)uVar5) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1 = param_1 + 0x10;
      }
      bVar1 = 0x3f < (int)uVar5;
      uVar5 = param_2;
    } while (param_2 != 0 && bVar1);
    if (param_2 == 0) {
      return param_1;
    }
    if ((param_2 & 0x20) != 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1 = param_1 + 8;
    }
    if ((param_2 & 0x10) != 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1 = param_1 + 4;
    }
  }
  puVar3 = param_1;
  if ((param_2 & 8) != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    puVar3 = param_1 + 2;
  }
  param_1 = puVar3;
  uVar4 = param_2;
  if ((param_2 & 4) != 0) {
    param_1 = puVar3 + 1;
    *puVar3 = 0;
  }
LAB_c052df7c:
  if ((uVar4 & 2) != 0) {
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(undefined1 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 2);
    *puVar2 = 0;
  }
  puVar3 = param_1;
  if ((uVar4 & 1) != 0) {
    puVar3 = (undefined4 *)((int)param_1 + 1);
    *(undefined1 *)param_1 = 0;
  }
  return puVar3;
}
