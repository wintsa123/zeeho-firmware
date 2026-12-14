// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xstat64，根据条件分支处理，返回处理结果。
// 名称：FUN_00050520
// 地址：0x50520
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00050520(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  stat64 sStack_70;

  iVar1 = __xstat64(3,param_1,&sStack_70);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else if ((sStack_70.st_mode & 0xf000) == 0x4000) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
