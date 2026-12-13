// 功能：功能未能确认；函数体调用了 FUN_0002eacc。
// 名称：FUN_0002ef54
// 地址：0x2ef54
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002ef54(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  uVar1 = FUN_0002eacc();
  if (1 < uVar1) {
    puVar3 = param_1 + uVar1;
    puVar4 = param_1;
    do {
      puVar3 = puVar3 + -1;
      uVar2 = *puVar4;
      puVar5 = puVar4 + 1;
      *puVar4 = *puVar3;
      *puVar3 = uVar2;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + (uVar1 >> 1));
  }
  return param_1;
}
