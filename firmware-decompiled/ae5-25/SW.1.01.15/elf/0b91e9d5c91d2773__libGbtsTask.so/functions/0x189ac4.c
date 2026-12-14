// 功能：实现 CsrBtScCombineOobData：处理相关业务逻辑；调用 CsrBtScHasOobDataFor、CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCombineOobData
// 地址：0x189ac4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCombineOobData(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *in_stack_00000000;
  undefined4 *in_stack_00000004;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtScHasOobDataFor();
  if (iVar2 != 0) {
    if ((*(int *)(param_1 + 0x184) == 0) && (*(int *)(param_1 + 0x18c) == 0)) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      pvVar3 = (void *)CsrPmemAlloc(0x20);
      puVar4 = memset(pvVar3,0,0x20);
    }
    *in_stack_00000000 = puVar4;
    if ((*(int *)(param_1 + 0x188) == 0) && (*(int *)(param_1 + 400) == 0)) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      pvVar3 = (void *)CsrPmemAlloc(0x20);
      puVar5 = memset(pvVar3,0,0x20);
    }
    *in_stack_00000004 = puVar5;
    puVar6 = puVar5;
    puVar11 = puVar4;
    if (iVar2 << 0x1f < 0) {
      puVar9 = *(undefined4 **)(param_1 + 0x184);
      if (puVar9 != (undefined4 *)0x0) {
        puVar11 = puVar4 + 4;
        uVar7 = puVar9[1];
        uVar8 = puVar9[2];
        uVar10 = puVar9[3];
        *puVar4 = *puVar9;
        puVar4[1] = uVar7;
        puVar4[2] = uVar8;
        puVar4[3] = uVar10;
      }
      puVar4 = *(undefined4 **)(param_1 + 0x188);
      if (puVar4 != (undefined4 *)0x0) {
        puVar6 = puVar5 + 4;
        uVar7 = puVar4[1];
        uVar8 = puVar4[2];
        uVar10 = puVar4[3];
        *puVar5 = *puVar4;
        puVar5[1] = uVar7;
        puVar5[2] = uVar8;
        puVar5[3] = uVar10;
      }
    }
    if (iVar2 << 0x1e < 0) {
      puVar4 = *(undefined4 **)(param_1 + 0x18c);
      if (puVar4 != (undefined4 *)0x0) {
        uVar7 = puVar4[1];
        uVar8 = puVar4[2];
        uVar10 = puVar4[3];
        *puVar11 = *puVar4;
        puVar11[1] = uVar7;
        puVar11[2] = uVar8;
        puVar11[3] = uVar10;
      }
      puVar4 = *(undefined4 **)(param_1 + 400);
      if (puVar4 != (undefined4 *)0x0) {
        uVar7 = puVar4[1];
        uVar8 = puVar4[2];
        uVar10 = puVar4[3];
        *puVar6 = *puVar4;
        puVar6[1] = uVar7;
        puVar6[2] = uVar8;
        puVar6[3] = uVar10;
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
