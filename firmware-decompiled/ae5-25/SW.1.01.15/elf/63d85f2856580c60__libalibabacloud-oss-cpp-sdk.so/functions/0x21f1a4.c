// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：FUN_0021f1a4
// 地址：0x21f1a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021f1a4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 4) - param_2 >> 5 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar1 = FUN_0019797c(param_1);
    FUN_00197992(param_2,uVar2,uVar1);
    *(int *)(param_1 + 4) = param_2;
  }
  return;
}
