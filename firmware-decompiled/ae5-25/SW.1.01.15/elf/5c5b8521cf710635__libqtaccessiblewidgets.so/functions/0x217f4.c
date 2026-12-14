// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000217b4、FUN_0001e540、QListData::append、FUN_0001e6e4、FUN_00020e20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000217f4
// 地址：0x217f4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QListData * FUN_000217f4(QListData *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int *local_1c;
  undefined4 uStack_18;

  puVar4 = (uint *)*param_2;
  if (puVar4[3] != puVar4[2]) {
    puVar3 = *(uint **)param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    if (puVar3[3] == puVar3[2]) {
      if (puVar4 != puVar3) {
        FUN_000217b4(&local_1c);
        piVar2 = *(int **)param_1;
        *(int **)param_1 = local_1c;
        local_1c = piVar2;
        FUN_0001e540(&local_1c);
      }
    }
    else {
      if (*puVar3 < 2) {
        uVar1 = QListData::append(param_1);
      }
      else {
        uVar1 = FUN_0001e6e4(param_1,0x7fffffff,puVar4[3] - puVar4[2],*puVar3,param_1);
      }
      FUN_00020e20(uVar1,*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4,
                   *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
    }
  }
  return param_1;
}
