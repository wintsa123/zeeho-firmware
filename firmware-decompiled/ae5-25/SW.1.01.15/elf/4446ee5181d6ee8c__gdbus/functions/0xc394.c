// 功能：功能未能确认；可见对 g_print 的调用。
// 名称：FUN_0000c394
// 地址：0xc394
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000c394(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_c;

  if (param_3 == 0) {
    iVar1 = param_2;
  }
  else {
    iVar1 = 0;
  }
  g_print("%*s@%s(\"%s\")\n",iVar1,&DAT_0000f654,*(undefined4 *)(param_1 + 4),
          *(undefined4 *)(param_1 + 8));
  for (local_c = 0;
      (*(int *)(param_1 + 0xc) != 0 && (*(int *)(*(int *)(param_1 + 0xc) + local_c * 4) != 0));
      local_c = local_c + 1) {
    FUN_0000c394(*(undefined4 *)(*(int *)(param_1 + 0xc) + local_c * 4),param_2 + 2,0);
  }
  return;
}
