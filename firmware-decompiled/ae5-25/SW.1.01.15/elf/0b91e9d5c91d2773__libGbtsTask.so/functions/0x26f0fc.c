// 功能：实现 MCB_RegisterFixedCid：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、L2CA_FreeConfigPtrs、__stack_chk_fail、L2CA_PutMessage，操作全局量 LAB_0026f132、LAB_0026f1aa，根据条件分支处理，包含循环遍历。
// 名称：MCB_RegisterFixedCid
// 地址：0x26f0fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_RegisterFixedCid(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  void *__s;
  int *piVar4;
  undefined2 *puVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar1 = __stack_chk_guard;
  uVar6 = *(ushort *)(param_1 + 4);
  piVar4 = (int *)mcb._136_4_;
  if (uVar6 - 3 < 0x3d) {
    for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if ((uint)*(ushort *)((int)piVar4 + 6) == (uint)uVar6) goto LAB_0026f132;
    }
    __s = (void *)CsrPmemAlloc(0x2c);
    piVar4 = memset(__s,0,0x2c);
    if (piVar4 == (undefined4 *)0x0) {
      if (iVar1 != __stack_chk_guard) goto LAB_0026f1aa;
      uVar7 = 0x805;
      uVar6 = *(ushort *)(param_1 + 4);
      uVar3 = *(undefined2 *)(param_1 + 2);
    }
    else {
      *(undefined2 *)((int)piVar4 + 6) = *(undefined2 *)(param_1 + 4);
      *piVar4 = mcb._136_4_;
      mcb._136_4_ = piVar4;
LAB_0026f132:
      *(undefined2 *)(piVar4 + 1) = *(undefined2 *)(param_1 + 2);
      L2CA_FreeConfigPtrs(piVar4 + 2);
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      uVar8 = *(undefined4 *)(param_1 + 0x10);
      uVar9 = *(undefined4 *)(param_1 + 0x14);
      piVar4[2] = *(undefined4 *)(param_1 + 8);
      piVar4[3] = uVar7;
      piVar4[4] = uVar8;
      piVar4[5] = uVar9;
      uVar7 = *(undefined4 *)(param_1 + 0x1c);
      uVar8 = *(undefined4 *)(param_1 + 0x20);
      uVar9 = *(undefined4 *)(param_1 + 0x24);
      piVar4[6] = *(undefined4 *)(param_1 + 0x18);
      piVar4[7] = uVar7;
      piVar4[8] = uVar8;
      piVar4[9] = uVar9;
      piVar4[10] = *(undefined4 *)(param_1 + 0x28);
      memset((void *)(param_1 + 8),0,0x24);
      if (iVar1 != __stack_chk_guard) {
LAB_0026f1aa:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar6 = *(ushort *)((int)piVar4 + 6);
      uVar7 = 0;
      uVar3 = *(undefined2 *)(piVar4 + 1);
    }
  }
  else {
    uVar3 = *(undefined2 *)(param_1 + 2);
    uVar7 = 0x816;
  }
  iVar1 = __stack_chk_guard;
  puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)((int)puVar5 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar5 + 2) = 0;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *(undefined1 *)(puVar5 + 4) = 0;
  *(undefined1 *)((int)puVar5 + 9) = 0;
  *(undefined1 *)(puVar5 + 5) = 0;
  *(undefined1 *)((int)puVar5 + 0xb) = 0;
  puVar5[2] = uVar6;
  puVar5[1] = uVar3;
  puVar5[3] = 0;
  *(undefined4 *)(puVar5 + 4) = uVar7;
  *puVar5 = 0x54e;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(uVar3,5,puVar5);
  return;
}
