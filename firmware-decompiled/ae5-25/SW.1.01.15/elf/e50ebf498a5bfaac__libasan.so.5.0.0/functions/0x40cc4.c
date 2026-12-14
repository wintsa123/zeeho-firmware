// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ec004、FUN_000ec1bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00040cc4
// 地址：0x40cc4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_00040cc4(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  if ((*param_1 == '_') && (param_1[1] == 'Z')) {
    uVar1 = FUN_000ec004();
    pcVar2 = (char *)FUN_000ec1bc(uVar1,param_1);
    return pcVar2;
  }
  return param_1;
}
