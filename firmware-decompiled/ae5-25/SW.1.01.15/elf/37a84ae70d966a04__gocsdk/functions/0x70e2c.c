// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_00070d70、FUN_00073d40、__stack_chk_fail，操作全局量 LAB_00070ee0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070e2c
// 地址：0x70e2c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00070e2c(int param_1,undefined1 *param_2,int param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_428 [4];
  undefined1 auStack_424 [1024];
  int local_24;

  local_24 = __stack_chk_guard;
  FUN_00073d24(auStack_428,param_1 + 0x14);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (param_2 != (undefined1 *)0x0) {
    if (param_3 == 0) {
      piVar1 = *(int **)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0xc) = 0;
      iVar3 = *piVar1;
      puVar2 = param_2;
    }
    else {
      puVar2 = auStack_424;
      *(undefined4 *)(param_1 + 0xc) = 1;
      FUN_00070d70(param_1,param_2,puVar2,1);
      piVar1 = *(int **)(param_1 + 0x10);
      iVar3 = *piVar1;
    }
    iVar3 = (**(code **)(iVar3 + 0x14))(piVar1,puVar2,0,0,1);
    if (iVar3 == -1) goto LAB_00070ee0;
  }
  iVar3 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
LAB_00070ee0:
  FUN_00073d40(auStack_428);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
