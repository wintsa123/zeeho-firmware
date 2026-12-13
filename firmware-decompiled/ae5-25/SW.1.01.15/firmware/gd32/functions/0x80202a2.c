// 功能：将目标区域的指定字节数填为第二个参数，长度为零时跳过。
// 名称：FUN_080202a2
// 地址：0x80202a2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080202a2(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar2;
  undefined1 *puVar1;

  if (param_3 != 0) {
    puVar2 = param_1;
    do {
      puVar1 = puVar2 + 1;
      *puVar2 = param_2;
      puVar2 = puVar1;
    } while (param_1 + param_3 != puVar1);
  }
  return;
}
