// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xstat64、__errno_location，根据条件分支处理，返回处理结果。
// 名称：FUN_00030dd0
// 地址：0x30dd0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00030dd0(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  stat64 sStack_70;

  if ((((param_1 == (char *)0x0) || (iVar1 = __xstat64(3,param_1,&sStack_70), iVar1 != 0)) ||
      ((sStack_70.st_mode & 0xf000) != 0x6000)) ||
     ((sStack_70.st_rdev._4_4_ & 0xfffff000 | (uint)sStack_70.st_rdev >> 8 & 0xfff) != 7)) {
    piVar2 = __errno_location();
    uVar3 = 0;
    *piVar2 = 0x13;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
