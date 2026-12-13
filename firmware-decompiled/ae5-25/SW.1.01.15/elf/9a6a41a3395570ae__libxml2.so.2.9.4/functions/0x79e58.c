// 功能：功能未能确认；函数体调用了 FUN_0007987c。
// 名称：xmlNanoFTPGetResponse
// 地址：0x79e58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPGetResponse(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x9c) == -1)) {
    return 0xffffffff;
  }
  uVar1 = FUN_0007987c();
  return uVar1;
}
