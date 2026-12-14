// 功能：实现 CsrBtAvrcpSdpGenerateServiceRecord：处理相关业务逻辑；调用 strlen、CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "attParamConnUpdateCfmSer"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAvrcpSdpGenerateServiceRecord
// 地址：0x16c96c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpSdpGenerateServiceRecord(int param_1,int *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *__s;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  char *__s_00;
  int iVar10;
  undefined4 *puVar11;
  size_t local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;

  iVar1 = __stack_chk_guard;
  __s_00 = *(char **)(param_1 + 0xc);
  if (__s_00 == (char *)0x0) {
    local_54 = 0;
  }
  else {
    local_54 = strlen(__s_00);
    local_54 = local_54 & 0xff;
  }
  __s = *(char **)(param_1 + 0x10);
  sVar2 = 0;
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    sVar2 = sVar2 & 0xff;
  }
  if (*(ushort *)(param_1 + 8) < 0x104) {
    iVar3 = 0x38;
    local_3c = 0;
    iVar8 = 0;
    local_40 = 0;
    iVar7 = 0x38;
    local_50 = 0;
    local_48 = 0x29;
    local_4c = 0x28;
  }
  else if (param_3 == 2) {
    iVar8 = 0x17;
    local_48 = 0x43;
    local_4c = 0x42;
    iVar3 = 0x52;
    local_3c = 0x1a;
    local_50 = 0x17;
    iVar7 = 0x52;
    local_40 = 3;
  }
  else {
    iVar3 = 0x4f;
    local_3c = 0x17;
    iVar8 = 0x17;
    local_50 = 0x17;
    local_48 = 0x40;
    iVar7 = 0x4f;
    local_4c = 0x3f;
    local_40 = 0;
  }
  iVar10 = 0;
  if (__s_00 != (char *)0x0) {
    iVar10 = local_54 + 5;
  }
  iVar4 = sVar2 + 5;
  if (__s == (char *)0x0) {
    iVar4 = 0;
  }
  puVar5 = (undefined4 *)CsrPmemAlloc(iVar4 + iVar10 + iVar3);
  *param_2 = (int)puVar5;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x312e48,param_3,*(undefined2 *)(param_1 + 8));
  }
  if (param_3 == 2) {
    if (*(ushort *)(param_1 + 8) < 0x104) {
      puVar11 = (undefined4 *)((int)puVar5 + 0x1d);
      *puVar5 = 0x35010009;
      puVar5[1] = 0x1903;
      puVar5[2] = 0x35040009;
      puVar5[3] = 0x19063510;
      puVar5[4] = "s";
      puVar5[5] = 0x19063517;
      *(undefined1 *)(puVar5 + 7) = 4;
      puVar5[6] = 0x1091700;
    }
    else {
      puVar11 = puVar5 + 8;
      *puVar5 = 0x35010009;
      puVar5[1] = 0x1906;
      puVar5[2] = 0x9000019;
      puVar5[3] = 0x10350400;
      puVar5[7] = 0x4010917;
      puVar5[4] = 0x1190635;
      puVar5[5] = 0x17000900;
      puVar5[6] = 0x190635;
    }
    if (local_50 == 0) {
      uVar9 = 0xe;
      goto LAB_0016ca56;
    }
LAB_0016cba8:
    *puVar11 = 0x350d0009;
    puVar11[1] = 0x35103512;
    puVar11[2] = 0x11906;
    puVar11[3] = 0x351b0009;
    puVar11[4] = 0x17001906;
    *(undefined2 *)(puVar11 + 5) = 0x109;
    *(undefined1 *)((int)puVar11 + 0x16) = 4;
  }
  else {
    puVar11 = (undefined4 *)((int)puVar5 + 0x1d);
    *puVar5 = 0x35010009;
    puVar5[1] = 0x1903;
    puVar5[2] = 0x35040009;
    puVar5[3] = 0x19063510;
    puVar5[4] = "s";
    puVar5[5] = 0x19063517;
    *(undefined1 *)(puVar5 + 7) = 4;
    puVar5[6] = 0x1091700;
    if (local_50 != 0) goto LAB_0016cba8;
  }
  if (param_3 == 1) {
    uVar9 = 0xc;
  }
  else {
    uVar9 = 0xe;
  }
LAB_0016ca56:
  *(undefined4 *)((int)puVar11 + iVar8) = 0x35090009;
  *(undefined4 *)((int)puVar11 + iVar8 + 4) = 0x19063508;
  *(char **)((int)puVar11 + iVar8 + 8) = "attParamConnUpdateCfmSer";
  *(undefined4 *)((int)puVar11 + iVar8 + 0xc) = 0x11030900;
  *(undefined4 *)((int)puVar11 + iVar8 + 0x10) = 0x9000009;
  *(undefined2 *)((int)puVar11 + iVar8 + 0x18) = 0x1019;
  *(undefined4 *)((int)puVar11 + iVar8 + 0x14) = 0x3350500;
  *(undefined1 *)((int)puVar11 + iVar8 + 0x1a) = 2;
  *(undefined1 *)(*param_2 + 6) = 0x11;
  *(undefined1 *)(*param_2 + 7) = uVar9;
  *(char *)(*param_2 + local_4c) = (char)((ushort)*(undefined2 *)(param_1 + 8) >> 8);
  *(char *)(*param_2 + local_48) = (char)*(undefined2 *)(param_1 + 8);
  if (param_3 == 2) {
    uVar6 = *(ushort *)(param_1 + 10) & 0x3cf;
    if (0x103 < *(ushort *)(param_1 + 8)) {
      *(undefined1 *)(*param_2 + local_40 + 6) = 0x11;
      *(undefined1 *)(*param_2 + local_40 + 7) = 0xf;
    }
    *(char *)(*param_2 + local_3c + 0x2e) = (char)(uVar6 >> 8);
    *(char *)(*param_2 + local_3c + 0x2f) = (char)uVar6;
  }
  else {
    uVar6 = *(ushort *)(param_1 + 10) & 0x1ff;
    *(char *)(*param_2 + iVar8 + 0x2e) = (char)(uVar6 >> 8);
    *(char *)(*param_2 + iVar8 + 0x2f) = (char)uVar6;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar3 = *param_2;
    *(undefined4 *)(iVar3 + iVar7) = 0x25020109;
    *(undefined1 *)(iVar3 + iVar7 + 4) = 0;
    *(char *)(iVar7 + *param_2 + 4) = (char)local_54;
    memcpy((void *)(*param_2 + iVar7 + 5),*(void **)(param_1 + 0xc),local_54);
    iVar7 = local_54 + iVar7 + 5;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = iVar7 + 5;
    iVar8 = *param_2;
    *(undefined4 *)(iVar8 + iVar7) = 0x25000109;
    *(undefined1 *)(iVar8 + iVar7 + 4) = 0;
    *(char *)(iVar7 + *param_2 + 4) = (char)sVar2;
    iVar7 = iVar3 + sVar2;
    memcpy((void *)(*param_2 + iVar3),*(void **)(param_1 + 0x10),sVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}
