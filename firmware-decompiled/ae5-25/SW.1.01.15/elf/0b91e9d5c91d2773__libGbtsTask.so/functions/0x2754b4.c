// 功能：实现 L2CA_ConfigInd：处理相关业务逻辑；调用 CsrPmemAlloc、memset、CIDME_RegistrationContext、SIG_FlushToH2L、L2CAUTO_HandleL2ca，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_ConfigInd
// 地址：0x2754b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConfigInd(int param_1,undefined1 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  void *__s;
  undefined2 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  ushort uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  iVar3 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x30);
  puVar6 = memset(__s,0,0x30);
  uVar5 = *(undefined2 *)(param_1 + 0x26);
  uVar4 = *(undefined2 *)(param_1 + 8);
  *puVar6 = 0x5fb;
  puVar6[1] = uVar5;
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6 + 5) = param_2;
  uVar4 = CIDME_RegistrationContext(param_1);
  uVar5 = *(undefined2 *)(param_1 + 0x28);
  uVar10 = *param_3;
  uVar1 = param_3[1];
  puVar6[3] = uVar4;
  puVar6[4] = uVar5;
  puVar6[6] = uVar10;
  uVar10 = param_3[2];
  uVar11 = *(undefined4 *)(param_3 + 4);
  uVar12 = *(undefined4 *)(param_3 + 8);
  uVar7 = *(undefined4 *)(param_3 + 10);
  puVar6[7] = uVar1;
  uVar2 = param_3[0xc];
  *(char *)(puVar6 + 8) = (char)uVar10;
  uVar9 = *(undefined4 *)(param_3 + 0xe);
  *(undefined4 *)(puVar6 + 10) = uVar11;
  uVar10 = param_3[0x10];
  *(undefined4 *)(puVar6 + 0xe) = uVar12;
  uVar1 = *param_3;
  *(undefined4 *)(puVar6 + 0x14) = uVar9;
  puVar6[0x16] = uVar10;
  *(char *)(puVar6 + 0x12) = (char)uVar2;
  if ((int)((uint)uVar1 << 0x1f) < 0) {
    uVar10 = param_3[6];
  }
  else {
    uVar10 = *(ushort *)(param_1 + 0xe);
  }
  *(undefined4 *)(puVar6 + 0x10) = uVar7;
  puVar6[0xc] = uVar10;
  if ((int)((uint)uVar1 << 0x1e) < 0) {
    uVar5 = SIG_FlushToH2L(param_3[7]);
  }
  else {
    uVar5 = 0xffff;
  }
  uVar10 = *param_3;
  puVar6[0xd] = uVar5;
  if (-1 < (int)((uint)uVar10 << 0x1b)) {
    *(undefined1 *)(puVar6 + 0x12) = 1;
  }
  if ((*(char **)(param_3 + 10) == (char *)0x0) || (**(char **)(param_3 + 10) == '\0')) {
    *(undefined1 *)(puVar6 + 0x12) = 0;
  }
  iVar8 = L2CAUTO_HandleL2ca(*(undefined2 *)(param_1 + 8),0,0,0,puVar6);
  if (iVar8 == 0) {
    if (iVar3 == __stack_chk_guard) {
      L2CA_PutMessage(puVar6[1],5,puVar6);
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    L2CA_FreePrimitive(puVar6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
