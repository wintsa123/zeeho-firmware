// 功能：实现 putspent：处理相关业务逻辑；调用 FUN_41e1e8b0、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "%s:%s:"，并访问全局量 LAB_41e0badc，根据条件分支处理。
// 名称：putspent
// 地址：0x41e0ba8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int putspent(int *param_1,FILE *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((*param_1 == 0) || (iVar1 = FUN_41e1e8b0(), iVar1 == 0)) ||
     (iVar1 = FUN_41e1e8b0(param_1[1]), iVar1 == 0)) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  if (-1 < param_2->_flags << 0x10) {
    piVar2 = param_2->_lock;
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar2[2] != iVar1 + -0x4c0) {
      do {
        ExclusiveAccess(piVar2);
        bVar6 = *piVar2 == 0;
        if (!bVar6) goto LAB_41e0badc;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41e0badc:
      if (!bVar6) {
        FUN_41dc3328();
      }
      piVar2 = param_2->_lock;
      piVar2[2] = iVar1 + -0x4c0;
    }
    piVar2[1] = piVar2[1] + 1;
  }
  pcVar5 = (char *)param_1[1];
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "";
  }
  iVar1 = fprintf(param_2,"%s:%s:",(char *)*param_1,pcVar5);
  iVar1 = -(iVar1 >> 0x1f);
  if (param_1[2] == -1) {
LAB_41e0bb06:
    pcVar5 = param_2->_IO_write_ptr;
    if (pcVar5 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar5 + 1;
      *pcVar5 = ':';
    }
    else {
      iVar3 = __overflow(param_2,0x3a);
      if (iVar3 == -1) goto LAB_41e0bc94;
    }
LAB_41e0bb1a:
    lVar4 = param_1[3];
    if (lVar4 == -1) goto LAB_41e0bb20;
LAB_41e0bc02:
    iVar3 = fprintf(param_2,"%ld:",lVar4);
    if (iVar3 < 0) goto LAB_41e0bca6;
    if (param_1[3] == -1) goto LAB_41e0bb20;
    lVar4 = param_1[4];
    if (lVar4 != -1) goto LAB_41e0bc1c;
LAB_41e0bb3a:
    pcVar5 = param_2->_IO_write_ptr;
    if (pcVar5 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar5 + 1;
      *pcVar5 = ':';
    }
    else {
      iVar3 = __overflow(param_2,0x3a);
      if (iVar3 == -1) {
LAB_41e0bcca:
        iVar1 = iVar1 + 1;
      }
    }
    lVar4 = param_1[5];
    if (lVar4 == -1) goto LAB_41e0bb54;
LAB_41e0bc36:
    iVar3 = fprintf(param_2,"%ld:",lVar4);
    if (iVar3 < 0) goto LAB_41e0bcee;
    if (param_1[5] == -1) goto LAB_41e0bb54;
    lVar4 = param_1[6];
    if (lVar4 != -1) goto LAB_41e0bc50;
LAB_41e0bb6e:
    pcVar5 = param_2->_IO_write_ptr;
    if (pcVar5 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar5 + 1;
      *pcVar5 = ':';
    }
    else {
      iVar3 = __overflow(param_2,0x3a);
      if (iVar3 == -1) {
LAB_41e0bcdc:
        iVar1 = iVar1 + 1;
      }
    }
    lVar4 = param_1[7];
    if (lVar4 == -1) goto LAB_41e0bb88;
LAB_41e0bc6a:
    iVar3 = fprintf(param_2,"%ld:",lVar4);
    if (iVar3 < 0) goto LAB_41e0bcb8;
    if (param_1[7] == -1) goto LAB_41e0bb88;
  }
  else {
    iVar3 = fprintf(param_2,"%ld:",param_1[2]);
    if (iVar3 < 0) {
LAB_41e0bc94:
      iVar1 = iVar1 + 1;
      goto LAB_41e0bb1a;
    }
    if (param_1[2] == -1) goto LAB_41e0bb06;
    lVar4 = param_1[3];
    if (lVar4 != -1) goto LAB_41e0bc02;
LAB_41e0bb20:
    pcVar5 = param_2->_IO_write_ptr;
    if (pcVar5 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar5 + 1;
      *pcVar5 = ':';
    }
    else {
      iVar3 = __overflow(param_2,0x3a);
      if (iVar3 == -1) {
LAB_41e0bca6:
        iVar1 = iVar1 + 1;
      }
    }
    lVar4 = param_1[4];
    if (lVar4 == -1) goto LAB_41e0bb3a;
LAB_41e0bc1c:
    iVar3 = fprintf(param_2,"%ld:",lVar4);
    if (iVar3 < 0) goto LAB_41e0bcca;
    if (param_1[4] == -1) goto LAB_41e0bb3a;
    lVar4 = param_1[5];
    if (lVar4 != -1) goto LAB_41e0bc36;
LAB_41e0bb54:
    pcVar5 = param_2->_IO_write_ptr;
    if (pcVar5 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar5 + 1;
      *pcVar5 = ':';
    }
    else {
      iVar3 = __overflow(param_2,0x3a);
      if (iVar3 == -1) {
LAB_41e0bcee:
        iVar1 = iVar1 + 1;
      }
    }
    lVar4 = param_1[6];
    if (lVar4 == -1) goto LAB_41e0bb6e;
LAB_41e0bc50:
    iVar3 = fprintf(param_2,"%ld:",lVar4);
    if (iVar3 < 0) goto LAB_41e0bcdc;
    if (param_1[6] == -1) goto LAB_41e0bb6e;
    lVar4 = param_1[7];
    if (lVar4 != -1) goto LAB_41e0bc6a;
LAB_41e0bb88:
    pcVar5 = param_2->_IO_write_ptr;
    if (pcVar5 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar5 + 1;
      *pcVar5 = ':';
    }
    else {
      iVar3 = __overflow(param_2,0x3a);
      if (iVar3 == -1) {
LAB_41e0bcb8:
        iVar1 = iVar1 + 1;
      }
    }
  }
  if ((param_1[8] != -1) && (iVar3 = fprintf(param_2,"%ld",param_1[8]), iVar3 < 0)) {
    iVar1 = iVar1 + 1;
  }
  pcVar5 = param_2->_IO_write_ptr;
  if (pcVar5 < param_2->_IO_write_end) {
    param_2->_IO_write_ptr = pcVar5 + 1;
    *pcVar5 = '\n';
  }
  else {
    iVar3 = __overflow(param_2,10);
    if (iVar3 == -1) {
      iVar3 = param_2->_flags;
      iVar1 = -1;
      goto joined_r0x41e0bbd4;
    }
  }
  iVar3 = param_2->_flags;
  iVar1 = -(uint)(iVar1 != 0);
joined_r0x41e0bbd4:
  if (-1 < iVar3 << 0x10) {
    piVar2 = param_2->_lock;
    iVar3 = piVar2[1];
    piVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      piVar2[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = 0;
      if (1 < iVar3) {
        FUN_41d88d10(piVar2,0x81,1);
      }
    }
  }
  return iVar1;
}
