// 功能：实现 CsrBtGattFreeHandcoded：清理、释放相关资源或注销对象；调用 block、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattFreeHandcoded
// 地址：0x2d9908
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002d9986) */

void CsrBtGattFreeHandcoded(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_1;
  if (uVar1 == 0xb) {
    if (*(int *)(param_1 + 6) != 0) {
      CsrPmemFree();
      param_1[6] = 0;
      param_1[7] = 0;
    }
    iVar3 = *(int *)(param_1 + 10);
    if (iVar3 != 0) {
      if ((char)param_1[8] != '\0') {
        uVar6 = 0;
        do {
          iVar5 = uVar6 * 8;
          uVar6 = uVar6 + 1 & 0xff;
          CsrPmemFree(*(undefined4 *)(iVar3 + iVar5 + 4));
          iVar3 = *(int *)(param_1 + 10);
        } while (uVar6 < (byte)param_1[8]);
      }
      CsrPmemFree();
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (uVar1 < 0xc) {
    if (uVar1 == 4) {
      iVar3 = *(int *)(param_1 + 4);
      while (iVar3 != 0) {
        iVar5 = *(int *)(iVar3 + 0x20);
        CsrPmemFree(*(undefined4 *)(iVar3 + 0x1c));
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        CsrPmemFree(iVar3);
        iVar3 = iVar5;
      }
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else {
    if (uVar1 == 0x14) {
      iVar5 = 0;
      uVar6 = 0;
      iVar3 = *(int *)(param_1 + 8);
      if (param_1[7] != 0) {
        do {
          uVar6 = uVar6 + 1;
          CsrPmemFree(*(undefined4 *)(iVar3 + iVar5 + 8));
          uVar1 = param_1[7];
          iVar3 = *(int *)(param_1 + 8);
          iVar4 = iVar3 + iVar5;
          iVar5 = iVar5 + 0xc;
          *(undefined4 *)(iVar4 + 8) = 0;
        } while (uVar6 < uVar1);
      }
      CsrPmemFree();
      iVar3 = __stack_chk_guard;
      param_1[8] = 0;
      param_1[9] = 0;
      if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (uVar1 == 0x8007) {
      iVar5 = 0;
      uVar6 = 0;
      iVar3 = *(int *)(param_1 + 0x12);
      if (param_1[0x10] != 0) {
        do {
          uVar6 = uVar6 + 1;
          CsrPmemFree(*(undefined4 *)(iVar3 + iVar5 + 8));
          uVar1 = param_1[0x10];
          iVar3 = *(int *)(param_1 + 0x12);
          iVar4 = iVar3 + iVar5;
          iVar5 = iVar5 + 0xc;
          *(undefined4 *)(iVar4 + 8) = 0;
        } while (uVar6 < uVar1);
      }
      CsrPmemFree();
      iVar3 = __stack_chk_guard;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  return;
}
