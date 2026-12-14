// 功能：判断文件描述符是否连接终端（保存并恢复 errno）。
// 名称：IsATTY
// 地址：0xb9f00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::IsATTY(int) */

undefined4 testing::internal::posix::IsATTY(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = __errno_location();
  iVar3 = *piVar1;
  uVar2 = DoIsATTY(param_1);
  piVar1 = __errno_location();
  *piVar1 = iVar3;
  return uVar2;
}
