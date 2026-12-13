// 功能：功能未能确认；可见循环处理逻辑。
// 名称：chk_ap_is_alive
// 地址：0x385c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool chk_ap_is_alive(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;

  if (*(int *)(param_2 + 0x30c) == *(int *)(param_2 + 0x3dc) &&
      *(int *)(param_2 + 0x308) == *(int *)(param_2 + 0x3d8)) {
    if (*(int *)(param_2 + 0x2dc) == *(int *)(param_2 + 0x3ac) &&
        *(int *)(param_2 + 0x2d8) == *(int *)(param_2 + 0x3a8)) {
      bVar2 = *(int *)(param_2 + 0x2ec) != *(int *)(param_2 + 0x3bc) ||
              *(int *)(param_2 + 0x2e8) != *(int *)(param_2 + 0x3b8);
    }
    else {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  *(undefined4 *)(param_2 + 0x3a0) = *(undefined4 *)(param_2 + 0x2d0);
  *(undefined4 *)(param_2 + 0x3a4) = *(undefined4 *)(param_2 + 0x2d4);
  *(undefined4 *)(param_2 + 0x3a8) = *(undefined4 *)(param_2 + 0x2d8);
  *(undefined4 *)(param_2 + 0x3ac) = *(undefined4 *)(param_2 + 0x2dc);
  *(undefined4 *)(param_2 + 0x3b0) = *(undefined4 *)(param_2 + 0x2e0);
  *(undefined4 *)(param_2 + 0x3b4) = *(undefined4 *)(param_2 + 0x2e4);
  *(undefined4 *)(param_2 + 0x3b8) = *(undefined4 *)(param_2 + 0x2e8);
  *(undefined4 *)(param_2 + 0x3bc) = *(undefined4 *)(param_2 + 0x2ec);
  *(undefined4 *)(param_2 + 0x3c0) = *(undefined4 *)(param_2 + 0x2f0);
  *(undefined4 *)(param_2 + 0x3c4) = *(undefined4 *)(param_2 + 0x2f4);
  *(undefined4 *)(param_2 + 0x3c8) = *(undefined4 *)(param_2 + 0x2f8);
  *(undefined4 *)(param_2 + 0x3cc) = *(undefined4 *)(param_2 + 0x2fc);
  *(undefined4 *)(param_2 + 0x3d0) = *(undefined4 *)(param_2 + 0x300);
  *(undefined4 *)(param_2 + 0x3d4) = *(undefined4 *)(param_2 + 0x304);
  *(int *)(param_2 + 0x3d8) = *(int *)(param_2 + 0x308);
  *(int *)(param_2 + 0x3dc) = *(int *)(param_2 + 0x30c);
  *(undefined4 *)(param_2 + 0x3e0) = *(undefined4 *)(param_2 + 0x310);
  *(undefined4 *)(param_2 + 0x3e4) = *(undefined4 *)(param_2 + 0x314);
  *(undefined4 *)(param_2 + 1000) = *(undefined4 *)(param_2 + 0x318);
  *(undefined4 *)(param_2 + 0x3ec) = *(undefined4 *)(param_2 + 0x31c);
  puVar3 = (undefined4 *)(param_2 + 0x318);
  do {
    puVar1 = puVar3 + 2;
    puVar3[0x36] = *puVar1;
    puVar3[0x37] = puVar3[3];
    puVar3 = puVar1;
  } while (puVar1 != (undefined4 *)(param_2 + 0x398));
  return bVar2;
}
