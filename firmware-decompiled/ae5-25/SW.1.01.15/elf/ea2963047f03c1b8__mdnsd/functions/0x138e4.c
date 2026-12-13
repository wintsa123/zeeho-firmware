// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000138e4
// 地址：0x138e4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000138e4(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(param_1 + 4);
  do {
    puVar2 = puVar1 + 3;
    if (puVar1[-1] - param_2 < 0) {
      *puVar1 = 0;
    }
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)(param_1 + 100));
  return;
}
