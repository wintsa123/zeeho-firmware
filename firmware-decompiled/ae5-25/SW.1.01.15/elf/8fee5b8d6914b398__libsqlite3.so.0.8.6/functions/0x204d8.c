// 功能：功能未能确认；函数体调用了 FUN_000204d8。
// 名称：FUN_000204d8
// 地址：0x204d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000204d8(char *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  if ((*(uint *)(param_1 + 4) & 0x400) != 0) {
    *param_2 = *(int *)(param_1 + 8);
    return 1;
  }
  if (*param_1 == -0x65) {
    iVar2 = FUN_000204d8(*(undefined4 *)(param_1 + 0xc),&local_c);
    if (iVar2 != 0) {
      *param_2 = -local_c;
      return 1;
    }
  }
  else if (*param_1 == -100) {
    uVar1 = FUN_000204d8(*(undefined4 *)(param_1 + 0xc));
    return uVar1;
  }
  return 0;
}
