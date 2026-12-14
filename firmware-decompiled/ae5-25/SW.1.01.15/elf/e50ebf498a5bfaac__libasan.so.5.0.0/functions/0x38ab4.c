// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038758、FUN_000e6ef0，使用字符串 "Address %p is located in the %s area. "，并访问全局量 DAT_0012d55c，根据条件分支处理。
// 名称：FUN_00038ab4
// 地址：0x38ab4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00038ab4(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  byte local_c;

  iVar1 = FUN_00038758(param_1,&local_10);
  if (iVar1 != 0) {
    FUN_000e6ef0("Address %p is located in the %s area.\n",local_10,
                 *(undefined4 *)(&DAT_0012d55c + (uint)local_c * 4));
  }
  return iVar1;
}
