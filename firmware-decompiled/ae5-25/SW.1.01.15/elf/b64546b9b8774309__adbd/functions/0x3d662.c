// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326、FUN_0003d720，使用字符串 "buffer.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d662
// 地址：0x3d662
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003d662(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00029df8(param_2 + 1,"buffer.c",0xb1);
    if (iVar1 == 0) {
      FUN_00020326(7,0x68,0x41,"buffer.c",0xb4);
      iVar1 = 0;
    }
    else {
      FUN_0003d720(iVar1,param_1,param_2 + 1);
    }
  }
  return iVar1;
}
