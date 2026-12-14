// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af8f4、FUN_001af900，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0019d484
// 地址：0x19d484
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019d484(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [12];

  FUN_001af8f4(param_1,auStack_14);
  do {
    iVar1 = FUN_001af900(auStack_14);
    if (iVar1 == 0) {
      return 0;
    }
    puVar2 = *(undefined4 **)(*(int *)(iVar1 + 0xc) + 8);
  } while (puVar2 == (undefined4 *)0x0);
  return *puVar2;
}
