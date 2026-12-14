// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003895c、FUN_000161c4、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016220
// 地址：0x16220
// 组件：as_server
// 反编译器：Ghidra 12.2

uint FUN_00016220(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  byte local_31;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];

  if (param_2 == 0) {
    return param_1[0x49];
  }
  local_31 = 100;
  iVar1 = FUN_0003895c(param_1 + 0x3c,param_2,&local_31);
  if ((iVar1 != 0) && (param_1[0x50] != 0)) {
    uStack_2c = 0;
    local_28[0] = 0;
    local_30 = local_28;
    (**(code **)(*param_1 + 0x50))(param_1,param_2,&local_30);
    piVar4 = (int *)param_1[0x50];
    pcVar3 = *(code **)(*piVar4 + 8);
    uVar2 = FUN_000161c4(param_1);
    (*pcVar3)(piVar4,uVar2,param_2,local_30,&local_31);
    if (local_30 != local_28) {
      operator_delete(local_30);
    }
  }
  return (uint)local_31;
}
