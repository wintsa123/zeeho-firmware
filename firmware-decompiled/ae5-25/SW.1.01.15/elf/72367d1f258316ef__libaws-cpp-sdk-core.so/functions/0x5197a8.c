// 功能：功能未能确认；函数体调用了 FUN_00484bca、FUN_00484d10。
// 名称：FUN_005197a8
// 地址：0x5197a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005197a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00484bca(param_2,1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00484d10(param_2,0);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_00484d10(param_2,0);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
