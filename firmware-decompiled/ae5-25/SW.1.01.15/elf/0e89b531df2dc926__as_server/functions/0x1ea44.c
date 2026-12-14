// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、callee、strcmp、free、strdup，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001ea44
// 地址：0x1ea44
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001ea44(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;

  piVar1 = (int *)(param_1 + 0xb8);
  piVar7 = (int *)*piVar1;
  do {
    if (piVar7 == piVar1) {
      return;
    }
    while( true ) {
      piVar6 = (int *)piVar7[2];
      iVar3 = (**(code **)(*piVar6 + 8))(piVar6);
      if (iVar3 != 0) break;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","defaultSelect",
                   0x180,"callee(0x%x)\'s name is null!!\n",piVar6);
      piVar7 = (int *)*piVar7;
      if (piVar7 == piVar1) {
        return;
      }
    }
    pcVar2 = (char *)(**(code **)(*piVar6 + 8))(piVar6);
    iVar3 = strcmp(pcVar2,"S+CarPlayAuxSpeech");
    if (iVar3 == 0) {
      if (*(void **)(param_1 + 0xcc) != (void *)0x0) {
        free(*(void **)(param_1 + 0xcc));
      }
      pcVar2 = (char *)(**(code **)(*piVar6 + 8))(piVar6);
      pcVar2 = strdup(pcVar2);
      iVar3 = *piVar6;
      *(int **)(param_1 + 200) = piVar6;
      pcVar5 = *(code **)(iVar3 + 8);
      *(char **)(param_1 + 0xcc) = pcVar2;
      *(undefined1 *)(param_1 + 0xd4) = 1;
      uVar4 = (*pcVar5)(piVar6);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","defaultSelect",
                   0x18c,"%s has been selected\n",uVar4);
      return;
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}
