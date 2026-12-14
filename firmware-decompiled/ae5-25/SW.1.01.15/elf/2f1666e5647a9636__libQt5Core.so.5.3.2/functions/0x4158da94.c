// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158c3fe、FUN_4158da76，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158da94
// 地址：0x4158da94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158da94(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_28;
  int *piStack_24;

  if (param_1 != param_2) {
    piVar2 = param_1 + 2;
    local_28 = (int)param_1;
    piStack_24 = param_2;
    while (piVar2 != param_2) {
      iVar1 = FUN_4158c3fe(piVar2,param_1);
      if (iVar1 == 0) {
        local_28 = *piVar2;
        piStack_24 = (int *)piVar2[1];
        piVar4 = piVar2;
        while( true ) {
          piVar3 = piVar4 + -2;
          iVar1 = FUN_4158c3fe(&local_28,piVar3);
          if (iVar1 == 0) break;
          *piVar4 = *piVar3;
          piVar4[1] = piVar4[-1];
          piVar4 = piVar3;
        }
        *piVar4 = local_28;
        piVar4[1] = (int)piStack_24;
      }
      else {
        iVar5 = *piVar2;
        iVar1 = piVar2[1];
        FUN_4158da76(param_1,piVar2,piVar2 + 2);
        *param_1 = iVar5;
        param_1[1] = iVar1;
      }
      piVar2 = piVar2 + 2;
    }
  }
  return;
}
