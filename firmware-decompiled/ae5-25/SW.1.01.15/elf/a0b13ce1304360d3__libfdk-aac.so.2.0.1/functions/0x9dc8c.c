// 功能：实现 thunk_FUN_0009dc40：处理相关业务逻辑；调用 thunk_FUN_000a8ab8，根据条件分支处理。
// 名称：thunk_FUN_0009dc40
// 地址：0x9dc8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void thunk_FUN_0009dc40(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = thunk_FUN_000a8ab8(1,0x200c,0x2001,0x2000,in_r3);
  if (iVar1 != 0) {
    *(int *)(iVar1 + (4U - iVar1 & 7)) = iVar1;
  }
  return;
}
