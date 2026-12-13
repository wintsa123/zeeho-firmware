// 功能：功能未能确认；函数体调用了 FUN_0051427c。
// 名称：FUN_00517e5c
// 地址：0x517e5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00517e5c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0051427c(param_1 + 0x24,*param_1,param_2,&DAT_0065c734,&DAT_0061919c,param_3);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
