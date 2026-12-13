// 功能：功能未能确认；可见对 napi_gro_complete 的调用。
// 名称：napi_gro_flush
// 地址：0xc06271e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void napi_gro_flush(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(undefined4 **)(param_1 + 0x1c) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    while( true ) {
      puVar1[1] = puVar2;
      if ((undefined4 *)*puVar1 == (undefined4 *)0x0) break;
      puVar2 = puVar1;
      puVar1 = (undefined4 *)*puVar1;
    }
    do {
      *puVar1 = 0;
      if ((param_2 != 0) && (puVar1[0xb] == -30000)) {
        return;
      }
      puVar2 = (undefined4 *)puVar1[1];
      napi_gro_complete(puVar1);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
