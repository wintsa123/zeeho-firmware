// 功能：功能未能确认；函数体调用了 FUN_004e70be、FUN_004fbab4。
// 名称：FUN_004e8d58
// 地址：0x4e8d58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e8d58(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004e70be(param_1,3,&DAT_0065c6c4,0xf,param_2);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
