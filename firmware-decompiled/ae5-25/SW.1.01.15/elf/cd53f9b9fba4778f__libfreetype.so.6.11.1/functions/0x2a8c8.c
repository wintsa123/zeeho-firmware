// 功能：功能未能确认；函数体调用了 FUN_0002a86c。
// 名称：FUN_0002a8c8
// 地址：0x2a8c8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002a8c8(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_14 [2];

  puVar1 = (undefined4 *)FUN_0002a86c(*param_1);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = (*(code *)*puVar1)(*(undefined4 *)(*param_1 + 100),*param_1 + 0xa8,local_14);
    if (iVar2 == 0) {
      param_1[10] = local_14[0];
    }
  }
  return;
}
