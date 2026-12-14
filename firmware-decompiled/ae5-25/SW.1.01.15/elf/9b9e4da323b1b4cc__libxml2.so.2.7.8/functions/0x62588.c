// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathCastToBoolean、xmlXPathEvaluatePredicateResult、FUN_0006183c、FUN_0006278c、valuePop，操作全局量 LAB_000625a0、LAB_0006260c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00062588
// 地址：0x62588
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00062588(int param_1,uint *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;

  iVar3 = param_3;
  puVar4 = param_2;
  while( true ) {
    uVar2 = *puVar4;
    if (uVar2 == 0xc) {
      if (param_3 == 0) {
        iVar3 = xmlXPathCastToBoolean(puVar4[6]);
        return iVar3;
      }
      iVar3 = xmlXPathEvaluatePredicateResult(param_1);
      return iVar3;
    }
    if (uVar2 < 0xd) break;
    if (uVar2 != 0x12) goto LAB_000625a0;
    if (puVar4[1] == 0xffffffff) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x20);
    puVar4 = (uint *)(puVar4[1] * 0x2c + *(int *)(iVar3 + 8));
  }
  if (uVar2 == 0) {
    return 0;
  }
  if (uVar2 == 0xb) {
    uVar2 = puVar4[1];
    if (uVar2 == 0xffffffff) {
      return 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 8);
    FUN_0006183c(param_1,uVar2 * 0x2c + iVar3,iVar3,uVar2,param_1,param_2,param_3);
    if (*(int *)(param_1 + 8) != 0) {
      return -1;
    }
    FUN_0006278c(param_1,puVar4,0,0,1);
    goto LAB_0006260c;
  }
LAB_000625a0:
  FUN_0006183c(param_1,puVar4,iVar3,0x2c,param_1,param_2,param_3);
LAB_0006260c:
  if ((*(int *)(param_1 + 8) != 0) || (piVar1 = (int *)valuePop(param_1), piVar1 == (int *)0x0)) {
    return -1;
  }
  if (*piVar1 == 2) {
    iVar3 = piVar1[2];
  }
  else if (param_3 == 0) {
    iVar3 = xmlXPathCastToBoolean(piVar1);
  }
  else {
    iVar3 = xmlXPathEvaluatePredicateResult(param_1,piVar1);
  }
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),piVar1);
  return iVar3;
}
