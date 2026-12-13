// 功能：功能未能确认；函数体调用了 FUN_00481a14、FUN_004fbab4。
// 名称：FUN_00485428
// 地址：0x485428
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00485428(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar2 = FUN_00481a14(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar4 = *(undefined4 *)(*param_1 + 0x14);
    uVar2 = FUN_00485360(param_1,param_2);
    *(undefined4 *)(*param_1 + 0x14) = uVar4;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
