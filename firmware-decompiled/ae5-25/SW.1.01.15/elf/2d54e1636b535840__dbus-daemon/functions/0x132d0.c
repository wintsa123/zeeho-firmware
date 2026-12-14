// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019330、FUN_0002fb48、FUN_00019508、FUN_0002f064、FUN_0001ffdc，操作全局量 LAB_00013326，根据条件分支处理，包含循环遍历。
// 名称：FUN_000132d0
// 地址：0x132d0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000132d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  do {
    iVar1 = FUN_00019330(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10));
    if (iVar1 != 0) {
      iVar2 = FUN_0002fb48(param_1 + 0x14);
      do {
        if (iVar2 == 0) {
LAB_00013326:
          FUN_00019508(iVar1);
          FUN_0002f064(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(undefined4 *)(param_1 + 8));
          return;
        }
        puVar4 = *(undefined4 **)(iVar2 + 8);
        iVar2 = *(int *)(iVar2 + 4);
        if (iVar2 == *(int *)(param_1 + 0x14)) {
          if (((puVar4[1] == 0) || (iVar2 = FUN_0001ffdc(), iVar2 == 0)) ||
             (iVar2 = FUN_000198fc(iVar1,puVar4[1],param_2,*puVar4), iVar2 != 0)) goto LAB_00013326;
          break;
        }
      } while (((puVar4[1] == 0) || (iVar3 = FUN_0001ffdc(), iVar3 == 0)) ||
              (iVar3 = FUN_000198fc(iVar1,puVar4[1],param_2,*puVar4), iVar3 != 0));
      FUN_00019478(iVar1);
    }
    FUN_00035630();
  } while( true );
}
