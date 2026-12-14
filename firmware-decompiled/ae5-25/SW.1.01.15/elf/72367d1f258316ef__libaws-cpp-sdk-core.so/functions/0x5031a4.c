// 功能：校验并计算 DH 参数：先调用 FUN_0050274e 检查 param_1，再调用 FUN_00502c50 执行计算，任一步失败返回 -1，成功返回 0。
// 名称：FUN_005031a4
// 地址：0x5031a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005031a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0050274e(param_1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00502c50(param_1);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
