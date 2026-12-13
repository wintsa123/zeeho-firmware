// 功能：功能未能确认；检查函数指针 DAT_004c310c 是否为空。
// 名称：FUN_000298f0
// 地址：0x298f0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000298f0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  pcVar1 = DAT_004c310c;
  if (DAT_004c310c == (code *)0x0) {
    return 0;
  }
  uVar2 = FUN_0001fa78();
  uVar2 = (*pcVar1)(param_1,uVar2,0,0,0);
  return uVar2;
}
