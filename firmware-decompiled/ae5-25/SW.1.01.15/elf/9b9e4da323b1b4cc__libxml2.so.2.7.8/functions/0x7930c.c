// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075b20、FUN_0007925c，使用字符串 "The definition is circular"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007930c
// 地址：0x7930c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007930c(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if ((param_3 != (int *)0x0) && (*param_3 != 1)) {
    if (param_3 == param_2) {
      uVar1 = FUN_00075b20(param_3);
      FUN_0007925c(param_1,0xbc1,param_3,uVar1,"The definition is circular",0);
      return 0xbc1;
    }
    if (-1 < param_3[0xc] << 0xf) {
      uVar2 = param_3[0xc] | 0x10000;
      param_3[0xc] = uVar2;
      uVar1 = FUN_0007930c(param_1,param_2,param_3[0x10],uVar2,param_1,param_2,param_3);
      param_3[0xc] = param_3[0xc] ^ 0x10000;
      return uVar1;
    }
  }
  return 0;
}
