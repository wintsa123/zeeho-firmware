// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d76e、FUN_0003d978，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d996
// 地址：0x3d996
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003d996(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = FUN_0003d76e(param_2,*puVar2,puVar2[1],0);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      FUN_0003d978(puVar2);
      return;
    }
    *param_1 = (int)puVar2;
  }
  return;
}
