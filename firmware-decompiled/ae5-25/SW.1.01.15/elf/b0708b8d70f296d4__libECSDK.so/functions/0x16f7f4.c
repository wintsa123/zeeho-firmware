// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：list_iterator_new
// 地址：0x16f7f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void list_iterator_new(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = param_1 + 1;
  if (param_2 == 0) {
    puVar1 = param_1;
  }
  uVar2 = *puVar1;
  puVar1 = malloc(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar2;
    puVar1[1] = param_2;
  }
  return;
}
