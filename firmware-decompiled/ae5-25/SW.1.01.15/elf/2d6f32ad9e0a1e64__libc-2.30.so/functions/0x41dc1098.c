// 功能：实现 _IO_file_overflow：处理相关业务逻辑；调用 coprocessor_movefromRt、_IO_doallocbuf、_IO_free_backup_area、_IO_do_write、_IO_wdo_write，操作全局量 LAB_41dc1180、DAT_0000000a，根据条件分支处理，返回处理结果。
// 名称：_IO_file_overflow
// 地址：0x41dc1098
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_file_overflow(_IO_FILE *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *extraout_r1;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar5 = param_1->_flags;
  if ((int)(uVar5 << 0x1c) < 0) {
    param_1->_flags = uVar5 | 0x20;
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 9;
    return 0xffffffff;
  }
  if ((int)(uVar5 << 0x14) < 0) {
    if (param_1->_IO_write_base != (char *)0x0) {
      pcVar4 = param_1->_IO_write_ptr;
      goto joined_r0x41dc1110;
    }
LAB_41dc1180:
    _IO_doallocbuf(param_1);
    pcVar4 = param_1->_IO_buf_base;
    uVar5 = param_1->_flags;
    param_1->_IO_read_base = pcVar4;
    param_1->_IO_read_ptr = pcVar4;
    param_1->_IO_read_end = pcVar4;
    pcVar3 = extraout_r1;
  }
  else {
    if (param_1->_IO_write_base == (char *)0x0) goto LAB_41dc1180;
    pcVar4 = param_1->_IO_read_ptr;
    pcVar3 = param_2;
  }
  if ((int)(uVar5 << 0x17) < 0) {
    uVar5 = (int)param_1->_IO_read_end - (int)pcVar4;
    _IO_free_backup_area(param_1);
    pcVar3 = param_1->_IO_read_base;
    uVar6 = (int)pcVar3 - (int)param_1->_IO_buf_base;
    if (uVar5 < uVar6) {
      uVar6 = uVar5;
    }
    uVar5 = param_1->_flags;
    pcVar4 = pcVar3 + -uVar6;
    param_1->_IO_read_base = pcVar4;
  }
  pcVar1 = param_1->_IO_buf_end;
  bVar7 = pcVar1 == pcVar4;
  param_1->_IO_write_end = pcVar1;
  if (bVar7) {
    pcVar4 = param_1->_IO_buf_base;
  }
  else {
    pcVar3 = param_1->_IO_read_end;
  }
  param_1->_flags = uVar5 | 0x800;
  if (bVar7) {
    param_1->_IO_read_end = pcVar4;
    pcVar3 = pcVar4;
  }
  param_1->_IO_write_base = pcVar4;
  param_1->_IO_write_ptr = pcVar4;
  param_1->_IO_read_ptr = pcVar3;
  param_1->_IO_read_base = pcVar3;
  if ((param_1->_mode < 1) && ((uVar5 & 0x202) != 0)) {
    param_1->_IO_write_end = pcVar4;
  }
joined_r0x41dc1110:
  if (param_2 == (char *)0xffffffff) {
    uVar5 = _IO_do_write(param_1,param_1->_IO_write_base,(int)pcVar4 - (int)param_1->_IO_write_base)
    ;
    return uVar5;
  }
  if (param_1->_IO_buf_end == pcVar4) {
    if (param_1->_mode < 1) {
      iVar2 = _IO_do_write(param_1,param_1->_IO_write_base,
                           (int)pcVar4 - (int)param_1->_IO_write_base);
    }
    else {
      iVar2 = *(int *)((int)param_1->__pad2 + 0xc);
      iVar2 = _IO_wdo_write(param_1,iVar2,*(int *)((int)param_1->__pad2 + 0x10) - iVar2 >> 2);
    }
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    pcVar4 = param_1->_IO_write_ptr;
  }
  param_1->_IO_write_ptr = pcVar4 + 1;
  *pcVar4 = (char)param_2;
  if (((param_1->_flags << 0x1e < 0) ||
      (((uint)(param_2 == &DAT_0000000a) & (uint)param_1->_flags >> 9) != 0)) &&
     (iVar2 = _IO_do_write(param_1,param_1->_IO_write_base,
                           (int)param_1->_IO_write_ptr - (int)param_1->_IO_write_base), iVar2 == -1)
     ) {
    return 0xffffffff;
  }
  return (uint)param_2 & 0xff;
}
