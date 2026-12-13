// 功能：功能未能确认；可见调用方 QRspec_newFrame。
// 名称：FUN_41ea9a88
// 地址：0x41ea9a88
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ea9a88(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 *puVar5;

  iVar4 = 7;
  param_1 = param_1 + param_2 * param_4 + param_3;
  puVar3 = &UNK_41eb2567;
  do {
    puVar5 = (undefined1 *)(param_1 + -1);
    puVar1 = puVar3 + -7;
    do {
      puVar2 = puVar1;
      puVar1 = puVar2 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar1;
    } while (puVar1 != puVar3);
    iVar4 = iVar4 + -1;
    param_1 = param_1 + param_2;
    puVar3 = puVar2 + 8;
  } while (iVar4 != 0);
  return;
}
