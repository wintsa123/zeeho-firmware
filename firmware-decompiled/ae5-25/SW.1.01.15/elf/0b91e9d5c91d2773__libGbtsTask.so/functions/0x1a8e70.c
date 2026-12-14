// 功能：实现 CsrBtCmFreeDownstreamMessageContents：输出日志或调试信息；调用 block、CsrPmemFree、CsrMblkDestroy、__stack_chk_fail，操作全局量 LAB_001a8e86、LAB_001a8f0e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmFreeDownstreamMessageContents
// 地址：0x1a8e70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a9126) */
/* WARNING: Removing unreachable block (ram,0x001a90d0) */
/* WARNING: Removing unreachable block (ram,0x001a90fa) */

void CsrBtCmFreeDownstreamMessageContents(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  if (param_1 != 0x104) goto LAB_001a8e86;
  uVar1 = *param_2;
  if (uVar1 == 0x11b) goto LAB_001a8f0e;
  if (0x11b < uVar1) {
    if (uVar1 != 0x20e) {
      if (0x20e < uVar1) {
        if (uVar1 == 0x234) {
          CsrPmemFree(*(undefined4 *)(param_2 + 6));
          param_2[6] = 0;
          param_2[7] = 0;
          CsrPmemFree(*(undefined4 *)(param_2 + 10));
          param_2[10] = 0;
          param_2[0xb] = 0;
          CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
          param_2[0x12] = 0;
          param_2[0x13] = 0;
          goto LAB_001a8e86;
        }
        if (uVar1 < 0x235) {
          if (uVar1 == 0x231) {
            uVar4 = *(undefined4 *)(param_2 + 8);
            goto LAB_001a8fdc;
          }
          if (uVar1 == 0x233) goto LAB_001a8f0e;
          if (uVar1 != 0x229) goto CsrBtCmFreeHandcoded;
        }
        else {
          if (uVar1 == 0x239) goto LAB_001a8fc4;
          if (uVar1 == 0x242) goto LAB_001a8f38;
          if (uVar1 != 0x235) goto CsrBtCmFreeHandcoded;
        }
LAB_001a8ef8:
        CsrPmemFree(*(undefined4 *)(param_2 + 4));
        param_2[4] = 0;
        param_2[5] = 0;
        goto LAB_001a8e86;
      }
      if (uVar1 == 0x204) {
        CsrMblkDestroy(*(undefined4 *)(param_2 + 6));
        param_2[6] = 0;
        param_2[7] = 0;
        goto LAB_001a8e86;
      }
      if (uVar1 < 0x205) {
        if (uVar1 == 0x11d) {
          CsrPmemFree(*(undefined4 *)(param_2 + 2));
          param_2[2] = 0;
          param_2[3] = 0;
        }
        else {
          if (uVar1 != 0x120) goto CsrBtCmFreeHandcoded;
          CsrPmemFree(*(undefined4 *)(param_2 + 10));
          param_2[10] = 0;
          param_2[0xb] = 0;
          CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
          param_2[0xe] = 0;
          param_2[0xf] = 0;
        }
        goto LAB_001a8e86;
      }
      if (uVar1 == 0x209) goto LAB_001a8f38;
      if (uVar1 != 0x20d) {
        if (uVar1 != 0x205) goto CsrBtCmFreeHandcoded;
        goto LAB_001a8f0e;
      }
    }
LAB_001a8fc4:
    CsrPmemFree(*(undefined4 *)(param_2 + 10));
    param_2[10] = 0;
    param_2[0xb] = 0;
    goto LAB_001a8e86;
  }
  if (uVar1 == 0x109) {
LAB_001a8fec:
    CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    goto LAB_001a8e86;
  }
  if (uVar1 < 0x10a) {
    if (uVar1 != 0x34) {
      if (uVar1 < 0x35) {
        if (uVar1 == 0) {
          CsrPmemFree(*(undefined4 *)(param_2 + 2));
          param_2[2] = 0;
          param_2[3] = 0;
          goto LAB_001a8e86;
        }
        if (uVar1 != 2) goto CsrBtCmFreeHandcoded;
        goto LAB_001a8f0e;
      }
      if (uVar1 == 0x36) {
        CsrPmemFree(*(undefined4 *)(param_2 + 2));
        param_2[2] = 0;
        param_2[3] = 0;
        CsrPmemFree(*(undefined4 *)(param_2 + 6));
        param_2[6] = 0;
        param_2[7] = 0;
        CsrPmemFree(*(undefined4 *)(param_2 + 10));
        param_2[10] = 0;
        param_2[0xb] = 0;
        goto LAB_001a8e86;
      }
      if (0x35 < uVar1) {
        if (uVar1 != 0x3d) goto CsrBtCmFreeHandcoded;
        goto LAB_001a8ef8;
      }
    }
    CsrPmemFree(*(undefined4 *)(param_2 + 4));
    uVar4 = *(undefined4 *)(param_2 + 8);
    param_2[4] = 0;
    param_2[5] = 0;
LAB_001a8fdc:
    CsrPmemFree(uVar4);
    param_2[8] = 0;
    param_2[9] = 0;
    CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    goto LAB_001a8e86;
  }
  if (uVar1 == 0x116) {
LAB_001a8f0e:
    CsrPmemFree(*(undefined4 *)(param_2 + 8));
    param_2[8] = 0;
    param_2[9] = 0;
  }
  else {
    if (uVar1 < 0x117) {
      if (uVar1 == 0x10a) goto LAB_001a8fec;
      if (uVar1 != 0x115) goto CsrBtCmFreeHandcoded;
    }
    else {
      if ((uVar1 == 0x119) || (0x119 < uVar1)) goto LAB_001a8f0e;
      if (uVar1 != 0x117) {
CsrBtCmFreeHandcoded:
        uVar1 = *param_2;
        if (uVar1 == 0x110) {
          return;
        }
        if (uVar1 == 0x219) {
          CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
          CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
          iVar3 = __stack_chk_guard;
          param_2[0xc] = 0;
          param_2[0xd] = 0;
          param_2[0xe] = 0;
          param_2[0xf] = 0;
          if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
        if (uVar1 == 0x10f) {
          return;
        }
        return;
      }
    }
LAB_001a8f38:
    CsrPmemFree(*(undefined4 *)(param_2 + 6));
    param_2[6] = 0;
    param_2[7] = 0;
  }
LAB_001a8e86:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
