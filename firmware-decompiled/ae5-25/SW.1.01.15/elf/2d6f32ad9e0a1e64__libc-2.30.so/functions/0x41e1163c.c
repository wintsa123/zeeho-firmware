// 功能：实现 __gets_chk：处理相关业务逻辑；调用 __chk_fail、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_41e116f8、LAB_41e1166c，根据条件分支处理，包含循环遍历。
// 名称：__gets_chk
// 地址：0x41e1163c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * __gets_chk(undefined1 *param_1,undefined1 *param_2)

{
  _IO_FILE *p_Var1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  _IO_FILE *p_Var6;
  undefined1 uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  p_Var1 = stdin;
  if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  p_Var6 = stdin;
  if (-1 < stdin->_flags << 0x10) {
    piVar5 = stdin->_lock;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar5[2] != iVar4 + -0x4c0) {
      do {
        ExclusiveAccess(piVar5);
        bVar11 = *piVar5 == 0;
        if (!bVar11) goto LAB_41e116f8;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_41e116f8:
      if (!bVar11) {
        FUN_41dc3328(piVar5);
      }
      p_Var6 = stdin;
      piVar5 = p_Var1->_lock;
      piVar5[2] = iVar4 + -0x4c0;
    }
    piVar5[1] = piVar5[1] + 1;
  }
  pbVar8 = (byte *)p_Var6->_IO_read_ptr;
  if (pbVar8 < p_Var6->_IO_read_end) {
    p_Var6->_IO_read_ptr = (char *)(pbVar8 + 1);
    uVar2 = (uint)*pbVar8;
LAB_41e1166c:
    if (uVar2 == 10) {
      puVar3 = (undefined1 *)0x0;
    }
    else {
      uVar10 = stdin->_flags;
      stdin->_flags = uVar10 & 0xffffffdf;
      *param_1 = (char)uVar2;
      iVar4 = _IO_getline(stdin,param_1 + 1,param_2 + -1,10,0);
      puVar3 = (undefined1 *)(iVar4 + 1);
      if (stdin->_flags << 0x1a < 0) goto LAB_41e11712;
      pbVar8 = (byte *)(stdin->_flags | uVar10 & 0x20);
      stdin->_flags = (int)pbVar8;
    }
    uVar7 = SUB41(pbVar8,0);
    puVar9 = param_2;
    if (puVar3 < param_2) {
      uVar7 = 0;
      puVar9 = param_1;
    }
    if (puVar3 >= param_2) {
                    /* WARNING: Subroutine does not return */
      __chk_fail();
    }
    param_1[(int)puVar3] = uVar7;
  }
  else {
    uVar2 = __uflow(p_Var6);
    pbVar8 = (byte *)(uVar2 + 1);
    if (pbVar8 != (byte *)0x0) goto LAB_41e1166c;
LAB_41e11712:
    puVar9 = (undefined1 *)0x0;
  }
  if (-1 < p_Var1->_flags << 0x10) {
    piVar5 = p_Var1->_lock;
    iVar4 = piVar5[1];
    piVar5[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      piVar5[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 0;
      if (1 < iVar4) {
        FUN_41d88d10(piVar5,0x81,1);
      }
    }
  }
  return puVar9;
}
