// 功能：功能未能确认；函数体调用了 FUN_004ab390、FUN_00512af8。
// 名称：FUN_004ab692
// 地址：0x4ab692
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ab692(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = 0;
  iVar1 = FUN_004ab390(param_1,param_2,&local_c);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00512af8(param_3,local_c);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
