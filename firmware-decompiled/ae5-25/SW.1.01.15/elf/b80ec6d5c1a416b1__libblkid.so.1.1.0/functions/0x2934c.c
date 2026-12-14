// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __fxstat64，根据条件分支处理，返回处理结果。
// 名称：FUN_0002934c
// 地址：0x2934c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0002934c(int param_1)

{
  int iVar1;
  stat64 sStack_70;

  iVar1 = __fxstat64(3,param_1,&sStack_70);
  if (iVar1 == 0) {
    return (sStack_70.st_mode & 0xf000) == 0x6000;
  }
  return false;
}
