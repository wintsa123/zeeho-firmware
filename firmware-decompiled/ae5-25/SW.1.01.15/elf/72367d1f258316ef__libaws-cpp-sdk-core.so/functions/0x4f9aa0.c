// 功能：功能未能确认；函数体调用了 FUN_0050dd28、FUN_004f990c。
// 名称：FUN_004f9aa0
// 地址：0x4f9aa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f9aa0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_0050dd28();
  if (iVar2 == 0) {
    uVar3 = FUN_004f990c(param_1,param_2);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 == '\x01') {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = FUN_004f9830(param_1);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 == '\x01') {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
