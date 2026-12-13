// 功能：功能未能确认；检查函数指针 DAT_0058a00c 是否为空。
// 名称：FUN_000ecaac
// 地址：0xecaac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ecaac(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  pcVar1 = DAT_0058a00c;
  if (DAT_0058a00c == (code *)0x0) {
    return 0;
  }
  uVar2 = FUN_000e2c34();
  uVar2 = (*pcVar1)(param_1,uVar2,0,0,0);
  return uVar2;
}
