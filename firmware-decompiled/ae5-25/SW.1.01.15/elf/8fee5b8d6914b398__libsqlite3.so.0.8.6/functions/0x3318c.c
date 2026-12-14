// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024064、FUN_00032d88，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003318c
// 地址：0x3318c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003318c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xc);
  if (*param_2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x1c);
    FUN_00024064(iVar1 + 4,iVar1 + 0xc,param_6,param_5,uVar2);
    *param_2 = 1;
  }
  FUN_00032d88(param_4,param_3,uVar2,0);
  return;
}
