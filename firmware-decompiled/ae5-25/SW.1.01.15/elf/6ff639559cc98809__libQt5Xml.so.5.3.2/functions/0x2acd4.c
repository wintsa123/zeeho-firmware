// 功能：功能未能确认；函数体调用了 FUN_00029a32、FUN_0002ab64。
// 名称：FUN_0002acd4
// 地址：0x2acd4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002acd4(undefined4 *param_1)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  uVar1 = puVar2[1] - 1;
  if (*puVar2 < 2) {
    puVar2[1] = uVar1;
    FUN_00029a32(uVar1 * 0xc + puVar2[3] + (int)puVar2);
    return;
  }
  FUN_0002ab64(param_1,uVar1,puVar2[2] & 0x7fffffff,0);
  return;
}
