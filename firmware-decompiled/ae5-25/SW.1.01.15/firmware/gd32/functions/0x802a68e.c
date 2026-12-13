// 功能：功能未能确认；检查 iVar1 == 2；调用 0x802aa3c、0x803e770；调用方含 0x802a734。
// 名称：FUN_0802a68e
// 地址：0x802a68e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802a68e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;

  cVar2 = '\x02';
  do {
    iVar1 = FUN_0802aa3c(param_1,param_2,param_3);
    if (iVar1 == 2) {
      FUN_0803e770(10);
    }
    else if (iVar1 == 0) {
      return 0;
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != -1);
  return 2;
}
