// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027028，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00027478
// 地址：0x27478
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00027478(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (*(char *)(param_1 + 0x45) == '\0') {
    iVar2 = *param_2;
    iVar1 = iVar2 + param_3 * 0x14;
    FUN_00027028(param_1,(int)*(char *)(iVar1 + 1),*(undefined4 *)(iVar1 + 0x10),param_4,param_4);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined2 *)(iVar2 + param_3 * 0x14) = 0xa1;
    return 1;
  }
  return 0;
}
