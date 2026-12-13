// 功能：功能未能确认；函数体调用了 FUN_0002bd1a、FUN_00035a20。
// 名称：FUN_0002fdd4
// 地址：0x2fdd4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fdd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_2;
  iVar1 = FUN_0002bd1a(param_1,&local_c,param_3,param_4,param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00035a20(iVar1,local_c,param_2);
  }
  return uVar2;
}
