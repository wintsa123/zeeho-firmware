// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00084f74，使用字符串 "conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00084cf0
// 地址：0x84cf0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084cf0(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_00020326(0xe,0x6c,0x69,"conf_lib.c",0x133);
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    FUN_00020326(0xe,0x6c,0x6b,"conf_lib.c",0x139);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00084f74(param_1,param_2);
  }
  return uVar1;
}
