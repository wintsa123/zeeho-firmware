// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPaintEngineState::painter、software_udf、FUN_41b886fc，操作全局量 LAB_41b88ca0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b88ca8
// 地址：0x41b88ca8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b88ca8(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;

  if (param_2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 4) = 0;
    return;
  }
  if ((*(int *)(param_2 + 4) == 0) && (*(int *)(*(int *)(param_1 + 0x58) + 4) == param_2 + 4)) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x58);
  iVar6 = param_2 + 4;
  if (*(int *)(iVar3 + 4) == 0) {
    if (param_2 == 0) goto LAB_41b88ca0;
    uVar5 = *(uint *)(param_2 + 4);
    *(int *)(iVar3 + 4) = iVar6;
    *(uint *)(param_2 + 4) = ~(~(uVar5 >> 0x10) << 0x10);
  }
  iVar3 = QPaintEngineState::painter(*(QPaintEngineState **)(iVar3 + 4));
  if (*(int *)(param_2 + 0xf0) == iVar3) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x58) + 4);
    if (iVar3 == iVar6) {
      *(uint *)(param_2 + 0x100) = *(uint *)(param_2 + 0x100) | *(uint *)(param_2 + 4);
    }
    else {
      if (iVar3 == 0) {
LAB_41b88ca0:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x41b88ca0);
        (*pcVar1)();
      }
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | *(uint *)(iVar3 + 0xfc);
    }
  }
  else {
    puVar4 = *(uint **)(*(int *)(param_1 + 0x58) + 4);
    *puVar4 = ~(~(*puVar4 >> 0x10) << 0x10);
  }
  FUN_41b886fc(param_1,param_2);
  piVar2 = *(int **)(param_1 + 0x58);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xffffffcf;
  piVar2[1] = iVar6;
  (**(code **)(*piVar2 + 0x10))(piVar2,iVar6);
  puVar4 = *(uint **)(*(int *)(param_1 + 0x58) + 4);
  *puVar4 = *puVar4 & 0xffff0000;
  return;
}
