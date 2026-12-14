// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_0004c6a0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004d6e0
// 地址：0x4d6e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004d6e0(int param_1,char *param_2,int param_3)

{
  int iVar1;

  if ((param_2 != (char *)0x0) && (*param_2 == -99)) {
    FUN_0002cf84(*(undefined4 *)(param_1 + 8),0x54,*(undefined4 *)(param_2 + 0x1c),param_3,0);
    return;
  }
  iVar1 = FUN_0004c6a0(param_1,param_2,param_3);
  if ((param_3 != iVar1) && (*(int *)(param_1 + 8) != 0)) {
    FUN_0002cf84(*(int *)(param_1 + 8),0x55,iVar1,param_3,0);
  }
  return;
}
