// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x240 处的操作。
// 名称：FUN_00094bb8
// 地址：0x94bb8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_00094bb8(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 in_stack_00000010;

  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 1;
  iVar1 = FUN_00094298();
  if (((iVar1 == 0) &&
      (iVar1 = FUN_0008e54c(param_1 + 0x748,*in_stack_00000008,*in_stack_0000000c,in_stack_00000008,
                            in_stack_00000000,in_stack_00000004,in_stack_00000010), iVar1 == 0)) &&
     (iVar1 = FUN_0008c2dc(param_1 + 0x858,param_1 + 0x81c,*(undefined4 *)(param_1 + 0x848)),
     iVar1 == 0)) {
    iVar1 = FUN_0008de58(param_1 + 0x24c,in_stack_0000000c[1]);
    return iVar1 != 0;
  }
  return true;
}
