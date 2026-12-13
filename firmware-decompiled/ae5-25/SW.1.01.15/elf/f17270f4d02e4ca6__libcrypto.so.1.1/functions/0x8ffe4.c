// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0008ffe4
// 地址：0x8ffe4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0008ffe4(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[1];
  if (param_1[2] <= iVar2) {
    return;
  }
  puVar1 = (undefined4 *)(*param_1 + iVar2 * 4);
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < param_1[2]);
  return;
}
