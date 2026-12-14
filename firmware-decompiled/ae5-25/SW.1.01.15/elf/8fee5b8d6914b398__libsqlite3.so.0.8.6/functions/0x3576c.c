// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dacc、FUN_0002cfcc、FUN_000356fc、FUN_0001cfe0、FUN_0002cf84，操作全局量 PTR_s_BEGIN_00098318，根据条件分支处理。
// 名称：FUN_0003576c
// 地址：0x3576c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003576c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_0001dacc(*param_1,param_3);
  if (iVar1 == 0) {
    return;
  }
  iVar4 = param_1[2];
  if (((iVar4 == 0) && (iVar4 = FUN_0002cfcc(param_1), iVar4 == 0)) ||
     (iVar2 = FUN_000356fc(param_1,0x20,(&PTR_s_BEGIN_00098318)[param_2],iVar1,0), iVar2 != 0)) {
    FUN_0001cfe0(*param_1,iVar1);
    return;
  }
  uVar3 = FUN_0002cf84(iVar4,0,param_2,0,0);
  FUN_000274a4(iVar4,uVar3,iVar1,0xffffffff);
  return;
}
