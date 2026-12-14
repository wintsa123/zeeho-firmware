// 功能：实现 fusion_hash_lookup：查询、读取或获取所需数据；调用 FUN_00016f9c、strcmp，操作全局量 LAB_000162ec，根据条件分支处理，包含循环遍历。
// 名称：fusion_hash_lookup
// 地址：0x162bc
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_hash_lookup(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar5;

  if (*(int *)(param_1 + 8) == 1) {
    iVar2 = (int)*param_2;
    if (iVar2 != 0) {
      pcVar3 = param_2 + 1;
      cVar1 = param_2[1];
      while (cVar1 != 0) {
        iVar2 = iVar2 * 0x1f + (int)cVar1;
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
    }
    FUN_00016f9c(iVar2,*(undefined4 *)(param_1 + 0x10));
    piVar5 = (int *)(*(int *)(param_1 + 0x18) + extraout_r1_00 * 4);
    for (puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x18) + extraout_r1_00 * 4);
        puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[2]) {
      iVar2 = strcmp((char *)*puVar4,param_2);
      if (iVar2 == 0) goto LAB_000162ec;
      piVar5 = puVar4 + 2;
    }
  }
  else {
    FUN_00016f9c(param_2,*(undefined4 *)(param_1 + 0x10));
    piVar5 = (int *)(*(int *)(param_1 + 0x18) + extraout_r1 * 4);
    for (puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x18) + extraout_r1 * 4);
        puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[2]) {
      if (param_2 == (char *)*puVar4) {
LAB_000162ec:
        if (*piVar5 == 0) {
          return 0;
        }
        return *(undefined4 *)(*piVar5 + 4);
      }
      piVar5 = puVar4 + 2;
    }
  }
  return 0;
}
