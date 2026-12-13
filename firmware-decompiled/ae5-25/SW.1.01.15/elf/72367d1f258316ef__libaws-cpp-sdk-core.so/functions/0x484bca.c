// 功能：功能未能确认；函数体调用了 FUN_00483862。
// 名称：FUN_00484bca
// 地址：0x484bca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00484bca(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_d;
  undefined4 local_c;

  local_d = param_2;
  local_c = param_1;
  iVar1 = FUN_00483862(param_1,&local_d,1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
