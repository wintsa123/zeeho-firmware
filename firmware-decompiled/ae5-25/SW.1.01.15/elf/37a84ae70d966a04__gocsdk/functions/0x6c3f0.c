// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0006c3f0
// 地址：0x6c3f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006c3f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  *param_1 = param_2;
  puVar2 = param_1 + 1;
  do {
    puVar1 = (undefined4 *)((int)puVar2 + 2);
    *(undefined2 *)puVar2 = 0;
    puVar2 = puVar1;
  } while (puVar1 != param_1 + 0xf1);
  param_1[0xf1] = 0;
  param_1[0xf2] = 3;
  return;
}
