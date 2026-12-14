// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d698、FUN_0002e218、FUN_000208a8、FUN_0001dacc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e430
// 地址：0x2e430
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0002e430(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;

  if ((param_2 != (int *)0x0) ||
     (param_2 = (int *)FUN_0001d698(param_1,0,8,0), param_2 != (int *)0x0)) {
    iVar1 = FUN_0002e218(param_1,*param_2,8,param_2 + 1,&local_1c);
    *param_2 = iVar1;
    if (local_1c < 0) {
      FUN_000208a8(param_1,param_2);
      return (int *)0x0;
    }
    uVar2 = FUN_0001dacc(param_1,param_3);
    *(undefined4 *)(iVar1 + local_1c * 8) = uVar2;
  }
  return param_2;
}
