// 功能：功能未能确认。
// 名称：FUN_000148ec
// 地址：0x148ec
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000148ec(uint param_1,code *param_2)

{
  undefined4 *puVar1;

  for (puVar1 = DAT_0002c488; (undefined4 **)puVar1 != &DAT_0002c488; puVar1 = (undefined4 *)*puVar1
      ) {
    if ((param_1 & puVar1[4]) != 0) {
      (*param_2)(puVar1);
    }
  }
  return;
}
