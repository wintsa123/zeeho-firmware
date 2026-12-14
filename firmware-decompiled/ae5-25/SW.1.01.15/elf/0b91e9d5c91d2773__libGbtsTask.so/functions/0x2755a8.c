// 功能：实现 L2CA_ConfigCfm：处理相关业务逻辑；调用 CsrPmemAlloc、memset、CIDME_RegistrationContext、SIG_FlushToH2L、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_ConfigCfm
// 地址：0x2755a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConfigCfm(int param_1,int param_2,ushort *param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  undefined2 uVar6;
  void *__s;
  undefined2 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  iVar5 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x34);
  puVar7 = memset(__s,0,0x34);
  uVar6 = *(undefined2 *)(param_1 + 0x26);
  uVar1 = *(undefined2 *)(param_1 + 8);
  *puVar7 = 0x5fc;
  puVar7[1] = uVar6;
  puVar7[2] = uVar1;
  *(int *)(puVar7 + 6) = param_2;
  uVar6 = CIDME_RegistrationContext(param_1);
  uVar2 = *param_3;
  uVar3 = param_3[1];
  puVar7[4] = *(undefined2 *)(param_1 + 0x28);
  puVar7[3] = uVar6;
  uVar10 = *(undefined4 *)(param_3 + 4);
  uVar4 = param_3[2];
  puVar7[8] = uVar2;
  uVar11 = *(undefined4 *)(param_3 + 8);
  puVar7[9] = uVar3;
  uVar9 = *(undefined4 *)(param_3 + 10);
  *(char *)(puVar7 + 10) = (char)uVar4;
  uVar3 = param_3[0xc];
  *(undefined4 *)(puVar7 + 0xc) = uVar10;
  uVar10 = *(undefined4 *)(param_3 + 0xe);
  *(undefined4 *)(puVar7 + 0x10) = uVar11;
  uVar2 = param_3[0x10];
  *(undefined4 *)(puVar7 + 0x12) = uVar9;
  *(char *)(puVar7 + 0x14) = (char)uVar3;
  *(undefined4 *)(puVar7 + 0x16) = uVar10;
  puVar7[0x18] = uVar2;
  if (param_2 == 0) {
    uVar2 = *(ushort *)(param_1 + 0xc);
  }
  else {
    uVar2 = param_3[6];
  }
  uVar3 = *param_3;
  puVar7[0xe] = uVar2;
  if ((int)((uint)uVar3 << 0x1e) < 0) {
    uVar2 = param_3[7];
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0x10);
  }
  uVar6 = SIG_FlushToH2L(uVar2);
  uVar2 = *param_3;
  puVar7[0xf] = uVar6;
  if ((uVar2 & 0x40) == 0) {
    puVar7[0x18] = uVar2 & 0x40;
  }
  if (-1 < (int)((uint)uVar2 << 0x1b)) {
    *(undefined1 *)(puVar7 + 0x14) = 1;
  }
  if ((*(char **)(param_3 + 10) == (char *)0x0) || (**(char **)(param_3 + 10) == '\0')) {
    *(undefined1 *)(puVar7 + 0x14) = 0;
  }
  if ((int)((uint)uVar2 << 0x1a) < 0) {
    puVar7[0xf] = 0;
    puVar7[8] = puVar7[8] & 0xfff9;
    CsrPmemFree(*(undefined4 *)(puVar7 + 0x10));
    *(undefined4 *)(puVar7 + 0x10) = 0;
  }
  iVar8 = L2CAUTO_HandleL2ca(*(undefined2 *)(param_1 + 8),0,0,0,puVar7);
  if (iVar8 == 0) {
    if (iVar5 == __stack_chk_guard) {
      L2CA_PutMessage(puVar7[1],5,puVar7);
      return;
    }
  }
  else if (iVar5 == __stack_chk_guard) {
    L2CA_FreePrimitive(puVar7);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
