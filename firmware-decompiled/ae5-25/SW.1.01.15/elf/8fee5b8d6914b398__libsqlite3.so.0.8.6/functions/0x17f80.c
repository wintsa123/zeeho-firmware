// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、CARRY4，操作全局量 LAB_00017fe8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017f80
// 地址：0x17f80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017f80(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,int param_6)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  uVar3 = *(uint *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xc);
  if (((int)((param_6 - iVar4) - (uint)(param_5 < uVar3)) < 0 ==
       (SBORROW4(param_6,iVar4) != SBORROW4(param_6 - iVar4,(uint)(param_5 < uVar3)))) ||
     (iVar1 = param_6 + ((int)param_3 >> 0x1f) + (uint)CARRY4(param_5,param_3),
     bVar5 = param_5 + param_3 < uVar3,
     (int)((iVar1 - iVar4) - (uint)bVar5) < 0 !=
     (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)bVar5)))) {
LAB_00017fe8:
                    /* WARNING: Could not recover jumptable at 0x00017ffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_2,param_3);
    return;
  }
  iVar1 = uVar3 - param_5;
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0xc);
  iVar4 = (*pcVar2)(*(int **)(param_1 + 4),param_2,iVar1,pcVar2,param_5,param_6);
  if (iVar4 == 0) {
    param_3 = param_3 - iVar1;
    iVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x14))
                      (*(int **)(param_1 + 4),*(uint *)(param_1 + 0x10) & 0x13);
    if (param_3 != 0 && iVar4 == 0) {
      param_2 = param_2 + iVar1;
      goto LAB_00017fe8;
    }
  }
  return;
}
