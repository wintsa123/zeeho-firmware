// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1150，按多分支选择处理路径，返回处理结果。
// 名称：FUN_001a1a84
// 地址：0x1a1a84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a1a84(void)

{
  undefined4 uVar1;
  int in_stack_00000004;

  switch(*(undefined4 *)(in_stack_00000004 + 0xc)) {
  case 0:
  case 1:
    break;
  case 2:
  case 3:
  case 4:
  case 5:
    break;
  default:
    return 1;
  }
  uVar1 = FUN_001a1150();
  return uVar1;
}
