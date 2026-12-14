// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a4d0
// 地址：0x1a4d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001a4d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_1c;

  piVar3 = (int *)*param_1;
  local_1c = (undefined4 *)0x0;
  iVar1 = (*(code *)piVar3[3])(param_1,param_3,param_4,&local_1c);
  if (((iVar1 == 0) && (iVar2 = *piVar3, *local_1c = param_1, 0 < iVar2)) &&
     (iVar1 = (*(code *)piVar3[6])(local_1c,param_2), iVar1 != 0)) {
    (*(code *)piVar3[4])(local_1c);
    local_1c = (undefined4 *)0x0;
  }
  *param_5 = local_1c;
  return iVar1;
}
