// 功能：功能未能确认；函数体调用了 FUN_000341d4、FUN_00034f18。
// 名称：FUN_00034fd0
// 地址：0x34fd0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00034fd0(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000341d4();
  if (iVar1 == 0) {
    return;
  }
  FUN_00034f18(param_1,iVar1);
  return;
}
