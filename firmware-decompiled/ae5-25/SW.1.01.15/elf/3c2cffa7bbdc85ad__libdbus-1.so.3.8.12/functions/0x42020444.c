// 功能：功能未能确认；函数体调用了 FUN_4201f5c4、FUN_4202037c。
// 名称：FUN_42020444
// 地址：0x42020444
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42020444(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_2c [24];

  iVar1 = FUN_4201f5c4(auStack_2c,param_1 + 0x10);
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = FUN_4202037c(auStack_2c,param_1,param_2);
    bVar2 = iVar1 != 0;
    FUN_4202d520(auStack_2c);
  }
  return bVar2;
}
