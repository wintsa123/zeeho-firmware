// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001daa4、FUN_00016e20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023f40
// 地址：0x23f40
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00023f40(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_2;
  iVar2 = param_2[1];
  uVar1 = FUN_0001daa4(*param_1,*param_3,*param_4,0);
  *(undefined4 *)(iVar3 * 0x14 + iVar2 + -0x10) = uVar1;
  if (param_5 == 0) {
    return;
  }
  FUN_00016e20();
  return;
}
