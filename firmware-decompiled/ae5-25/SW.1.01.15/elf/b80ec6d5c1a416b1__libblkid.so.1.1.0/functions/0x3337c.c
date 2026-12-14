// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000307e8、FUN_00030670、__xstat64、FUN_00031c08、FUN_00030d44，根据条件分支处理，返回处理结果。
// 名称：FUN_0003337c
// 地址：0x3337c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003337c(int param_1,char *param_2)

{
  int iVar1;
  stat64 sStack_240;
  undefined1 auStack_1d8 [444];

  if (param_1 == 0 || param_2 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_000307e8(auStack_1d8,0);
    if ((iVar1 == 0) && (iVar1 = FUN_00030670(auStack_1d8,param_1), iVar1 == 0)) {
      __xstat64(3,param_2,&sStack_240);
      iVar1 = FUN_00031c08(auStack_1d8);
      FUN_00030d44(auStack_1d8);
      return iVar1;
    }
  }
  return iVar1;
}
