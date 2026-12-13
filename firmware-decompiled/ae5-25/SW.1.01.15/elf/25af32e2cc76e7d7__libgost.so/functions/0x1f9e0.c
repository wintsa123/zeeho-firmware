// 功能：功能未能确认；可见对 getbnfrombuf 的调用。
// 名称：hashsum2bn
// 地址：0x1f9e0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void hashsum2bn(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_28 [32];
  undefined1 auStack_8 [4];

  puVar2 = (undefined1 *)(param_1 + -1);
  puVar1 = auStack_8;
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + -1;
    *puVar1 = *puVar2;
  } while (puVar1 != auStack_28);
  getbnfrombuf(auStack_28,0x20);
  return;
}
