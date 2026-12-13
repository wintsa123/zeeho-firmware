// 功能：功能未能确认；函数体调用了 FUN_000355e4、FUN_000554bc。
// 名称：FUN_00055b60
// 地址：0x55b60
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00055b60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = *(int *)(*(int *)(iVar2 + 0x10) + 0x14);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(char *)(iVar2 + 0x43) == '\0') || (*(char *)(iVar1 + 8) != '\0')) {
    FUN_000355e4(param_1,"temporary storage cannot be changed from within a transaction",
                 *(char *)(iVar2 + 0x43),iVar1,param_4);
    return 1;
  }
  FUN_000554bc(iVar1);
  *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x14) = 0;
  FUN_00026424(iVar2);
  return 0;
}
