// 功能：功能未能确认；函数体调用了 FUN_0001a574、FUN_0001a60c。
// 名称：FUN_0001a634
// 地址：0x1a634
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a634(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0001a574();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_0001a60c(iVar1,param_3,param_4,param_4);
  return uVar2;
}
