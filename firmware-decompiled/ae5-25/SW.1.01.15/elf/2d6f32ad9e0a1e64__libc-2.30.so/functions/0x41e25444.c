// 功能：实现 key_setnet：处理相关业务逻辑；调用 FUN_41e250f4，根据条件分支处理，返回处理结果。
// 名称：key_setnet
// 地址：0x41e25444
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 key_setnet(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c [2];

  iVar1 = FUN_41e250f4(8,0x41e218b9,param_1,0x41e217a9,local_c);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (local_c[0] == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
