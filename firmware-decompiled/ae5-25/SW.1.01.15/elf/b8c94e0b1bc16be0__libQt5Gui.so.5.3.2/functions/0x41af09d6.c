// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41af09d6
// 地址：0x41af09d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af09d6(undefined2 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 local_14;
  undefined1 uStack_12;

  if (param_3 == 0) {
    return;
  }
  iVar1 = param_3 + 7;
  if (iVar1 < 0) {
    iVar1 = param_3 + 0xe;
  }
  iVar1 = iVar1 >> 3;
  uStack_12 = (undefined1)((uint)param_2 >> 0x10);
  local_14 = (undefined2)param_2;
  puVar3 = param_1;
  puVar2 = param_1;
  switch(param_3 & 7) {
  case 1:
    break;
  case 2:
    goto switchD_41af09f4_caseD_2;
  case 3:
    goto switchD_41af09f4_caseD_3;
  case 4:
    goto switchD_41af09f4_caseD_4;
  case 5:
    goto switchD_41af09f4_caseD_5;
  case 6:
    goto switchD_41af09f4_caseD_6;
  case 7:
    goto switchD_41af09f4_caseD_7;
  default:
    goto switchD_41af09f4_default;
  }
switchD_41af09f4_caseD_1:
  iVar1 = iVar1 + -1;
  *param_1 = local_14;
  *(undefined1 *)(param_1 + 1) = uStack_12;
  if (iVar1 < 1) {
    return;
  }
  param_1 = (undefined2 *)((int)param_1 + 3);
switchD_41af09f4_default:
  puVar2 = (undefined2 *)((int)param_1 + 3);
  *param_1 = local_14;
  *(undefined1 *)(param_1 + 1) = uStack_12;
switchD_41af09f4_caseD_7:
  puVar3 = (undefined2 *)((int)puVar2 + 3);
  *puVar2 = local_14;
  *(undefined1 *)(puVar2 + 1) = uStack_12;
switchD_41af09f4_caseD_6:
  param_1 = (undefined2 *)((int)puVar3 + 3);
  *puVar3 = local_14;
  *(undefined1 *)(puVar3 + 1) = uStack_12;
switchD_41af09f4_caseD_5:
  puVar3 = (undefined2 *)((int)param_1 + 3);
  *param_1 = local_14;
  *(undefined1 *)(param_1 + 1) = uStack_12;
switchD_41af09f4_caseD_4:
  param_1 = (undefined2 *)((int)puVar3 + 3);
  *puVar3 = local_14;
  *(undefined1 *)(puVar3 + 1) = uStack_12;
switchD_41af09f4_caseD_3:
  puVar3 = (undefined2 *)((int)param_1 + 3);
  *param_1 = local_14;
  *(undefined1 *)(param_1 + 1) = uStack_12;
switchD_41af09f4_caseD_2:
  param_1 = (undefined2 *)((int)puVar3 + 3);
  *puVar3 = local_14;
  *(undefined1 *)(puVar3 + 1) = uStack_12;
  goto switchD_41af09f4_caseD_1;
}
