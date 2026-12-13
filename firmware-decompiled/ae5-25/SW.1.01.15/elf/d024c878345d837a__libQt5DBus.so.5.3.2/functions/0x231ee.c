// 功能：功能未能确认；可见对 QListData::erase 的调用。
// 名称：FUN_000231ee
// 地址：0x231ee
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000231ee(void **param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  FUN_00023194();
  puVar1 = *param_1;
  uVar2 = puVar1[3];
  if (*puVar1 < 2) {
    puVar1 = puVar1 + uVar2 + 3;
  }
  else {
    uVar3 = puVar1[2];
    FUN_00023194(param_1);
    puVar1 = (uint *)((int)*param_1 + uVar2 * 4 + uVar3 * -4 + *(int *)((int)*param_1 + 8) * 4 + 0xc
                     );
  }
  FUN_00022f08(puVar1);
  QListData::erase(param_1);
  return;
}
