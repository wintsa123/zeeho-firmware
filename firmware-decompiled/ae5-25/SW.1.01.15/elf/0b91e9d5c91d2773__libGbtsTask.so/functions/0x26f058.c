// 功能：实现 MCB_UnregisterProtocol：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail、CsrPmemAlloc、L2CA_PutMessage，操作全局量 LAB_0026f0b4、LAB_0026f092，根据条件分支处理，包含循环遍历。
// 名称：MCB_UnregisterProtocol
// 地址：0x26f058
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_UnregisterProtocol(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  short sVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 uVar11;

  iVar2 = __stack_chk_guard;
  puVar7 = mcb;
  if (mcb._0_4_ == 0) {
    sVar6 = *(short *)(param_1 + 2);
    uVar8 = 0x804;
    uVar11 = 0;
  }
  else {
    sVar6 = *(short *)(param_1 + 2);
    puVar4 = (undefined4 *)mcb._0_4_;
    puVar10 = (undefined4 *)puVar7;
    puVar9 = (undefined4 *)mcb._0_4_;
    if (*(short *)(mcb._0_4_ + 6) == sVar6) {
LAB_0026f0b4:
      do {
        puVar7 = (undefined1 *)((int)puVar7 + 4);
        if ((*(int *)puVar7 != 0) && (*(undefined4 **)(*(int *)puVar7 + 0x20) == puVar9)) {
          uVar8 = 0x801;
          uVar11 = 0;
          goto LAB_0026f092;
        }
      } while (puVar7 != mcb + 0x80);
      uVar11 = *(undefined2 *)((int)puVar9 + 10);
      *puVar10 = *puVar9;
      CsrPmemFree(puVar9);
      sVar6 = *(short *)(param_1 + 2);
      uVar8 = 0;
    }
    else {
      while (puVar9 = (undefined4 *)*puVar4, puVar9 != (undefined4 *)0x0) {
        puVar10 = puVar4;
        if (sVar6 == *(short *)((int)puVar9 + 6)) goto LAB_0026f0b4;
        puVar4 = puVar9;
      }
      uVar8 = 0x804;
      uVar11 = 0;
    }
  }
LAB_0026f092:
  iVar3 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(param_1 + 4);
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
  puVar5[2] = sVar6;
  puVar5[1] = uVar1;
  puVar5[3] = uVar11;
  *(undefined4 *)(puVar5 + 4) = uVar8;
  *puVar5 = 0x558;
  if (iVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(uVar1,5,puVar5);
  return;
}
