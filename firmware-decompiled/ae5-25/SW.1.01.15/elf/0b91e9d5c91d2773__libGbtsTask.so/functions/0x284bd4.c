// 功能：实现 L2CA_FreePrimitive：清理、释放相关资源或注销对象；调用 CsrMblkDestroy、L2CA_FreeConfigPtrs、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_00284c6a、LAB_00284c9e，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_FreePrimitive
// 地址：0x284bd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_FreePrimitive(ushort *param_1)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 != 0x546) {
    if (uVar1 < 0x547) {
      if (uVar1 == 0x509) {
        CsrMblkDestroy(*(undefined4 *)(param_1 + 4));
        goto LAB_00284c6a;
      }
      if (0x509 < uVar1) {
        if (uVar1 != 0x514) {
          if (uVar1 == 0x541) {
            L2CA_FreeConfigPtrs(param_1 + 0xe);
          }
          else if (uVar1 == 0x50d) {
            L2CA_FreeConfigPtrs(param_1 + 4);
          }
          goto LAB_00284c6a;
        }
LAB_00284c9e:
        CsrMblkDestroy(*(undefined4 *)(param_1 + 6));
        goto LAB_00284c6a;
      }
      if ((uVar1 != 0x502) && (uVar1 != 0x505)) {
        if (uVar1 == 0x501) {
          CsrPmemFree(*(undefined4 *)(param_1 + 0xe));
        }
        goto LAB_00284c6a;
      }
    }
    else {
      if (uVar1 == 0x5f5) {
        L2CA_FreeConfigPtrs(param_1 + 2);
        goto LAB_00284c6a;
      }
      if (0x5f5 < uVar1) {
        if (uVar1 != 0x5fb) {
          if (uVar1 == 0x5fc) {
            L2CA_FreeConfigPtrs(param_1 + 8);
            goto LAB_00284c6a;
          }
          if (uVar1 != 0x5f6) goto LAB_00284c6a;
        }
        L2CA_FreeConfigPtrs(param_1 + 6);
        goto LAB_00284c6a;
      }
      if (uVar1 == 0x54c) goto LAB_00284c9e;
      if (uVar1 == 0x557) {
        CsrMblkDestroy(*(undefined4 *)(param_1 + 0xe));
        goto LAB_00284c6a;
      }
      if (uVar1 != 0x547) goto LAB_00284c6a;
    }
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 8));
LAB_00284c6a:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
