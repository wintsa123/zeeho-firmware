// 功能：功能未能确认；函数体调用了 FUN_00483ffc。
// 名称：FUN_004842d4
// 地址：0x4842d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004842d4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  iVar1 = FUN_00483ffc(param_1,param_2,param_3);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined4 *)(param_2 + 0x14) = uVar3;
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
