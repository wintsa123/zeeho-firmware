// 功能：实现 chk_adhoc_peer_is_alive：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x32c、0x3fc、0x328。
// 名称：chk_adhoc_peer_is_alive
// 地址：0x3844c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool chk_adhoc_peer_is_alive(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 + 0x32c) == *(int *)(param_1 + 0x3fc) &&
      *(int *)(param_1 + 0x328) == *(int *)(param_1 + 0x3f8)) {
    if (*(int *)(param_1 + 0x2fc) == *(int *)(param_1 + 0x3cc) &&
        *(int *)(param_1 + 0x2f8) == *(int *)(param_1 + 0x3c8)) {
      bVar2 = *(int *)(param_1 + 0x30c) != *(int *)(param_1 + 0x3dc) ||
              *(int *)(param_1 + 0x308) != *(int *)(param_1 + 0x3d8);
    }
    else {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  *(undefined4 *)(param_1 + 0x3c0) = *(undefined4 *)(param_1 + 0x2f0);
  *(undefined4 *)(param_1 + 0x3c4) = *(undefined4 *)(param_1 + 0x2f4);
  *(undefined4 *)(param_1 + 0x3c8) = *(undefined4 *)(param_1 + 0x2f8);
  *(undefined4 *)(param_1 + 0x3cc) = *(undefined4 *)(param_1 + 0x2fc);
  *(undefined4 *)(param_1 + 0x3d0) = *(undefined4 *)(param_1 + 0x300);
  *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(param_1 + 0x304);
  *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x308);
  *(undefined4 *)(param_1 + 0x3dc) = *(undefined4 *)(param_1 + 0x30c);
  *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(param_1 + 0x310);
  *(undefined4 *)(param_1 + 0x3e4) = *(undefined4 *)(param_1 + 0x314);
  *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_1 + 0x318);
  *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x31c);
  *(undefined4 *)(param_1 + 0x3f0) = *(undefined4 *)(param_1 + 800);
  *(undefined4 *)(param_1 + 0x3f4) = *(undefined4 *)(param_1 + 0x324);
  *(int *)(param_1 + 0x3f8) = *(int *)(param_1 + 0x328);
  *(int *)(param_1 + 0x3fc) = *(int *)(param_1 + 0x32c);
  *(undefined4 *)(param_1 + 0x400) = *(undefined4 *)(param_1 + 0x330);
  *(undefined4 *)(param_1 + 0x404) = *(undefined4 *)(param_1 + 0x334);
  *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(param_1 + 0x338);
  *(undefined4 *)(param_1 + 0x40c) = *(undefined4 *)(param_1 + 0x33c);
  puVar3 = (undefined4 *)(param_1 + 0x338);
  do {
    puVar1 = puVar3 + 2;
    puVar3[0x36] = *puVar1;
    puVar3[0x37] = puVar3[3];
    puVar3 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x3b8));
  return bVar2;
}
