// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_000295ac、FUN_0003d0f0，使用字符串 "eng_init.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003d1ec
// 地址：0x3d1ec
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003d1ec(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_00020326(0x26,0x6b,0x43,"eng_init.c",0x8e);
    iVar1 = 0;
  }
  else {
    FUN_000295ac(9,0x1e,"eng_init.c",0x91);
    iVar1 = FUN_0003d0f0(param_1,1);
    FUN_000295ac(10,0x1e,"eng_init.c",0x93);
    if (iVar1 == 0) {
      FUN_00020326(0x26,0x6b,0x6a,"eng_init.c",0x96);
      iVar1 = 0;
    }
  }
  return iVar1;
}
