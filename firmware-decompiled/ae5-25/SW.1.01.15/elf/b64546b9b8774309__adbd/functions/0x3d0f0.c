// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_0006d2de、FUN_00020326，使用字符串 "eng_init.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d0f0
// 地址：0x3d0f0
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003d0f0(int param_1,int param_2)

{
  int iVar1;
  int local_c;

  local_c = 1;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  if ((*(int *)(param_1 + 0x5c) == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    if (param_2 != 0) {
      FUN_000295ac(10,0x1e,"eng_init.c",0x61);
    }
    local_c = (**(code **)(param_1 + 0x3c))(param_1);
    if (param_2 != 0) {
      FUN_000295ac(9,0x1e,"eng_init.c",100);
    }
    if (local_c == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0006d2de(param_1,0);
  if (iVar1 == 0) {
    FUN_00020326(0x26,0xbf,0x6a,"eng_init.c",0x72);
    local_c = 0;
  }
  return local_c;
}
