// 功能：功能未能确认；函数体调用了 FUN_0042f6a0。
// 名称：aws_h1_encoder_is_waiting_for_chunks
// 地址：0x431882
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_h1_encoder_is_waiting_for_chunks(int param_1)

{
  int iVar1;
  undefined1 uVar2;

  if ((*(int *)(param_1 + 4) == 3) &&
     (iVar1 = FUN_0042f6a0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14)), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
