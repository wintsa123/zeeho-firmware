// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、CsrPmemFree、L2CA_PutMessage、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0026fdb4
// 地址：0x26fdb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026fdb4(int param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  void *__s;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;

  iVar4 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x44);
  puVar6 = memset(__s,0,0x44);
  uVar1 = *(undefined2 *)(param_1 + 0x1a);
  uVar2 = *(undefined2 *)(param_1 + 0x18);
  puVar6[1] = *(undefined2 *)(param_1 + 6);
  *puVar6 = 0x541;
  puVar6[4] = uVar2;
  puVar6[3] = uVar1;
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar6 + 8) = uVar7;
  uVar1 = *(undefined2 *)(param_1 + 8);
  uVar2 = *(undefined2 *)(param_1 + 0xc);
  *(undefined4 *)(puVar6 + 0xc) = param_2;
  puVar6[2] = uVar1;
  puVar6[10] = uVar2;
  if ((param_3 != (int *)0x0) && (puVar10 = (undefined4 *)*param_3, puVar10 != (undefined4 *)0x0)) {
    puVar8 = (undefined4 *)(puVar6 + 0xe);
    puVar11 = puVar10;
    do {
      puVar12 = puVar11 + 4;
      uVar13 = puVar11[1];
      puVar9 = puVar8 + 4;
      uVar14 = puVar11[2];
      uVar7 = puVar11[3];
      *puVar8 = *puVar11;
      puVar8[1] = uVar13;
      puVar8[2] = uVar14;
      puVar8[3] = uVar7;
      puVar8 = puVar9;
      puVar11 = puVar12;
    } while (puVar12 != puVar10 + 8);
    *puVar9 = *puVar12;
    CsrPmemFree(*param_3);
    uVar3 = puVar6[0xe];
    *param_3 = 0;
    if (-1 < (int)((uint)uVar3 << 0x1f)) {
      puVar6[0x14] = 0x3fd;
    }
    if (-1 < (int)((uint)uVar3 << 0x1e)) {
      puVar6[0x15] = 0xffff;
    }
  }
  uVar3 = *(ushort *)(param_1 + 4);
  *(uint *)(puVar6 + 0x20) = (uint)*(ushort *)(param_1 + 0x1c);
  if ((int)((uint)uVar3 << 0x13) < 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x44));
    iVar5 = __stack_chk_guard;
    *(undefined2 **)(param_1 + 0x44) = puVar6;
    if (iVar4 == iVar5) {
      return;
    }
  }
  else if (iVar4 == __stack_chk_guard) {
    L2CA_PutMessage(*(undefined2 *)(param_1 + 6),5,puVar6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
