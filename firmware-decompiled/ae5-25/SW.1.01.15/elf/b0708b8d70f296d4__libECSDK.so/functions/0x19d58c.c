// 功能：功能未能确认；函数体调用了 FUN_001afde8、FUN_001afe10。
// 名称：FUN_0019d58c
// 地址：0x19d58c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019d58c(int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x80) == 0) {
    return *(undefined4 *)(param_1[0xe8] + 4);
  }
  FUN_001afde8(*param_1,5,2);
  uVar1 = *(undefined4 *)(param_1[0xe8] + 4);
  if (*(int *)(*param_1 + 0x80) != 0) {
    FUN_001afe10(*param_1,5);
  }
  return uVar1;
}
