// 功能：实现 getchar：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbdb62，根据条件分支处理，包含循环遍历。
// 名称：getchar
// 地址：0x41dbdb24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getchar(void)

{
  _IO_FILE *p_Var1;
  _IO_FILE *p_Var2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  p_Var1 = stdin;
  if (stdin->_flags2 << 0x18 < 0) {
    p_Var2 = stdin;
    if (-1 < stdin->_flags << 0x10) {
      piVar3 = stdin->_lock;
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (piVar3[2] != iVar6 + -0x4c0) {
        do {
          ExclusiveAccess(piVar3);
          bVar7 = *piVar3 == 0;
          if (!bVar7) goto LAB_41dbdb62;
          bVar7 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar7);
        *piVar3 = 1;
        DataMemoryBarrier(0x1b);
        bVar7 = true;
LAB_41dbdb62:
        if (!bVar7) {
          FUN_41dc3328(piVar3);
        }
        p_Var2 = stdin;
        piVar3 = p_Var1->_lock;
        piVar3[2] = iVar6 + -0x4c0;
      }
      piVar3[1] = piVar3[1] + 1;
    }
    pbVar4 = (byte *)p_Var2->_IO_read_ptr;
    if (pbVar4 < p_Var2->_IO_read_end) {
      p_Var2->_IO_read_ptr = (char *)(pbVar4 + 1);
      uVar5 = (uint)*pbVar4;
    }
    else {
      uVar5 = __uflow(p_Var2);
    }
    if (-1 < p_Var1->_flags << 0x10) {
      piVar3 = p_Var1->_lock;
      iVar6 = piVar3[1];
      piVar3[1] = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        piVar3[2] = 0;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar6 = *piVar3;
          bVar7 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar7);
        *piVar3 = 0;
        if (1 < iVar6) {
          FUN_41d88d10(piVar3,0x81,1);
        }
      }
    }
  }
  else {
    pbVar4 = (byte *)stdin->_IO_read_ptr;
    if (stdin->_IO_read_end <= pbVar4) {
      iVar6 = __uflow(stdin);
      return iVar6;
    }
    stdin->_IO_read_ptr = (char *)(pbVar4 + 1);
    uVar5 = (uint)*pbVar4;
  }
  return uVar5;
}
