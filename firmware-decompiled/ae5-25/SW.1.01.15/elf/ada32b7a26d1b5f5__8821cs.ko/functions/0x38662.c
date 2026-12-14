// 功能：实现 chk_adhoc_peer_is_alive：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x30c、0x3dc、0x308。
// 名称：chk_adhoc_peer_is_alive
// 地址：0x38662
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool chk_adhoc_peer_is_alive(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 + 0x30c) == *(int *)(param_1 + 0x3dc) &&
      *(int *)(param_1 + 0x308) == *(int *)(param_1 + 0x3d8)) {
    if (*(int *)(param_1 + 0x2dc) == *(int *)(param_1 + 0x3ac) &&
        *(int *)(param_1 + 0x2d8) == *(int *)(param_1 + 0x3a8)) {
      bVar2 = *(int *)(param_1 + 0x2ec) != *(int *)(param_1 + 0x3bc) ||
              *(int *)(param_1 + 0x2e8) != *(int *)(param_1 + 0x3b8);
    }
    else {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  *(undefined4 *)(param_1 + 0x3a0) = *(undefined4 *)(param_1 + 0x2d0);
  *(undefined4 *)(param_1 + 0x3a4) = *(undefined4 *)(param_1 + 0x2d4);
  *(undefined4 *)(param_1 + 0x3a8) = *(undefined4 *)(param_1 + 0x2d8);
  *(undefined4 *)(param_1 + 0x3ac) = *(undefined4 *)(param_1 + 0x2dc);
  *(undefined4 *)(param_1 + 0x3b0) = *(undefined4 *)(param_1 + 0x2e0);
  *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_1 + 0x2e4);
  *(undefined4 *)(param_1 + 0x3b8) = *(undefined4 *)(param_1 + 0x2e8);
  *(undefined4 *)(param_1 + 0x3bc) = *(undefined4 *)(param_1 + 0x2ec);
  *(undefined4 *)(param_1 + 0x3c0) = *(undefined4 *)(param_1 + 0x2f0);
  *(undefined4 *)(param_1 + 0x3c4) = *(undefined4 *)(param_1 + 0x2f4);
  *(undefined4 *)(param_1 + 0x3c8) = *(undefined4 *)(param_1 + 0x2f8);
  *(undefined4 *)(param_1 + 0x3cc) = *(undefined4 *)(param_1 + 0x2fc);
  *(undefined4 *)(param_1 + 0x3d0) = *(undefined4 *)(param_1 + 0x300);
  *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(param_1 + 0x304);
  *(int *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x308);
  *(int *)(param_1 + 0x3dc) = *(int *)(param_1 + 0x30c);
  *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(param_1 + 0x310);
  *(undefined4 *)(param_1 + 0x3e4) = *(undefined4 *)(param_1 + 0x314);
  *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_1 + 0x318);
  *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x31c);
  puVar3 = (undefined4 *)(param_1 + 0x318);
  do {
    puVar1 = puVar3 + 2;
    puVar3[0x36] = *puVar1;
    puVar3[0x37] = puVar3[3];
    puVar3 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x398));
  return bVar2;
}
