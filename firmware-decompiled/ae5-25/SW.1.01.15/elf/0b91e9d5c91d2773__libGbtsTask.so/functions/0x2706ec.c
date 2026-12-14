// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail、ap_is_log_enable、get_log_level，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002706ec
// 地址：0x2706ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002706ec(undefined4 *param_1,ushort *param_2)

{
  int iVar1;
  void *__s;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar2 = __stack_chk_guard;
  puVar7 = (ushort *)*param_1;
  if (puVar7 == (ushort *)0x0) {
    __s = (void *)CsrPmemAlloc(0x24);
    puVar7 = memset(__s,0,0x24);
    *param_1 = puVar7;
  }
  iVar1 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  *puVar7 = *param_2 | *puVar7;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_MergeConfigPtrs");
  }
  uVar5 = (uint)*param_2;
  if ((int)(uVar5 << 0x1f) < 0) {
    puVar7[6] = param_2[6];
  }
  if ((int)(uVar5 << 0x1e) < 0) {
    puVar7[7] = param_2[7];
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    puVar6 = *(undefined4 **)(puVar7 + 8);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)CsrPmemAlloc(0x18);
      *(undefined4 **)(puVar7 + 8) = puVar6;
    }
    puVar4 = *(undefined4 **)(param_2 + 8);
    uVar3 = puVar4[1];
    uVar9 = puVar4[2];
    uVar8 = puVar4[3];
    *puVar6 = *puVar4;
    puVar6[1] = uVar3;
    puVar6[2] = uVar9;
    puVar6[3] = uVar8;
    uVar3 = puVar4[5];
    puVar6[4] = puVar4[4];
    puVar6[5] = uVar3;
    uVar5 = (uint)*param_2;
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    puVar6 = *(undefined4 **)(puVar7 + 10);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)CsrPmemAlloc(10);
      *(undefined4 **)(puVar7 + 10) = puVar6;
    }
    puVar4 = *(undefined4 **)(param_2 + 10);
    uVar3 = puVar4[1];
    *puVar6 = *puVar4;
    puVar6[1] = uVar3;
    *(undefined2 *)(puVar6 + 2) = *(undefined2 *)(puVar4 + 2);
    uVar5 = (uint)*param_2;
  }
  if ((int)(uVar5 << 0x1b) < 0) {
    *(char *)(puVar7 + 0xc) = (char)param_2[0xc];
  }
  if ((int)(uVar5 << 0x1a) < 0) {
    puVar6 = *(undefined4 **)(puVar7 + 0xe);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)CsrPmemAlloc(0x10);
      *(undefined4 **)(puVar7 + 0xe) = puVar6;
    }
    puVar4 = *(undefined4 **)(param_2 + 0xe);
    uVar3 = puVar4[1];
    uVar8 = puVar4[2];
    uVar9 = puVar4[3];
    *puVar6 = *puVar4;
    puVar6[1] = uVar3;
    puVar6[2] = uVar8;
    puVar6[3] = uVar9;
    uVar5 = (uint)*param_2;
  }
  if ((int)(uVar5 << 0x19) < 0) {
    puVar7[0x10] = param_2[0x10];
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
