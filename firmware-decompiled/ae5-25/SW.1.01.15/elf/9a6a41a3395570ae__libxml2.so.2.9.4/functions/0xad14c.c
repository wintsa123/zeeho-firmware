// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abcac、memcpy，使用字符串 "allocating states "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ad14c
// 地址：0xad14c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000ad14c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  void *pvVar9;

  if (param_2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  piVar5 = *(int **)(param_1 + 0x44);
  if ((piVar5 == (int *)0x0) || (*piVar5 < 1)) {
    puVar7 = (undefined4 *)(*xmlMalloc)(0x20);
    if (puVar7 == (undefined4 *)0x0) {
      FUN_000abcac(param_1,"allocating states\n");
      return (undefined4 *)0x0;
    }
    *puVar7 = 0;
    puVar7[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar7[4] = 0;
    puVar7[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar7[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar7[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar3 = param_2[1];
    uVar6 = param_2[2];
    uVar8 = param_2[3];
    *puVar7 = *param_2;
    puVar7[1] = uVar3;
    puVar7[3] = uVar8;
    puVar7[2] = uVar6;
    uVar3 = param_2[4];
    uVar6 = param_2[5];
    puVar7[6] = param_2[6];
    puVar7[4] = uVar3;
    puVar7[5] = uVar6;
    iVar2 = param_2[2];
    puVar7[7] = 0;
    puVar7[3] = 0;
    if (iVar2 < 1) {
      return puVar7;
    }
  }
  else {
    iVar2 = *piVar5 + -1;
    *piVar5 = iVar2;
    puVar7 = *(undefined4 **)(piVar5[2] + iVar2 * 4);
    uVar6 = param_2[2];
    uVar3 = param_2[1];
    uVar8 = param_2[3];
    iVar2 = puVar7[3];
    *puVar7 = *param_2;
    puVar7[3] = uVar8;
    puVar7[1] = uVar3;
    puVar7[2] = uVar6;
    uVar3 = param_2[4];
    uVar6 = param_2[6];
    puVar7[5] = param_2[5];
    puVar7[4] = uVar3;
    puVar7[6] = uVar6;
    iVar4 = param_2[2];
    pvVar9 = (void *)puVar7[7];
    puVar7[3] = iVar2;
    if (iVar4 < 1) {
      return puVar7;
    }
    if (pvVar9 != (void *)0x0) {
      if (iVar2 < iVar4) {
        pvVar9 = (void *)(*xmlRealloc)(pvVar9,param_2[3] << 2,iVar4,xmlRealloc,param_4);
        if (pvVar9 == (void *)0x0) {
          FUN_000abcac(param_1,"allocating states\n");
          puVar7[2] = 0;
          return puVar7;
        }
        iVar4 = param_2[2];
        uVar3 = param_2[3];
        puVar7[7] = pvVar9;
        puVar7[3] = uVar3;
      }
      memcpy(pvVar9,(void *)param_2[7],iVar4 << 2);
      return puVar7;
    }
  }
  pcVar1 = xmlMalloc;
  iVar2 = param_2[3];
  puVar7[3] = iVar2;
  pvVar9 = (void *)(*pcVar1)(iVar2 << 2);
  puVar7[7] = pvVar9;
  if (pvVar9 == (void *)0x0) {
    FUN_000abcac(param_1,"allocating states\n");
    puVar7[2] = 0;
    return puVar7;
  }
  memcpy(pvVar9,(void *)param_2[7],param_2[2] << 2);
  return puVar7;
}
