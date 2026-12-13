// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x12 处的操作。
// 名称：FUN_000136fa
// 地址：0x136fa
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000136fa(int param_1,int param_2,undefined1 *param_3)

{
  undefined2 uVar1;

  param_3[4] = 0;
  param_3[5] = *(undefined1 *)(param_1 + 0x27a);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(param_3 + 10) = *(undefined2 *)(param_1 + 0x18);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_2 + 0x15ac);
  uVar1 = *(undefined2 *)(param_2 + 0x15b0);
  param_3[1] = 0;
  *(undefined2 *)(param_3 + 0x10) = uVar1;
  *(undefined4 *)(param_3 + 0x12) = 0;
  *(undefined2 *)(param_3 + 0x16) = 0;
  *param_3 = 4;
  if (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x15ac)) {
    if (*(short *)(param_1 + 0x18) == *(short *)(param_2 + 0x15b0)) {
      uVar1 = 8;
    }
    else {
      uVar1 = 0xe;
    }
  }
  else {
    uVar1 = 0xe;
  }
  *(undefined2 *)(param_3 + 2) = uVar1;
  return;
}
