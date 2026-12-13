// 功能：功能未能确认；函数体调用了 FUN_00579174、FUN_005788ec。
// 名称：aws_priority_queue_top
// 地址：0x57a534
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_priority_queue_top(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00579174(param_1 + 4);
  if (iVar1 == 0) {
    uVar2 = FUN_005788ec(0x1e);
  }
  else {
    uVar2 = FUN_00579340(param_1 + 4,param_2,0);
  }
  return uVar2;
}
