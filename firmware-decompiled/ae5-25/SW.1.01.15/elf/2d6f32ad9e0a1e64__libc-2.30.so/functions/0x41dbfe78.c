// 功能：实现 _IO_file_seekoff：处理相关业务逻辑；调用 FUN_41dbf290、CARRY4、free、_IO_doallocbuf、_IO_switch_to_get_mode，操作全局量 LAB_41dc015c、LAB_41dc0178，根据条件分支处理，读写参数对象字段。
// 名称：_IO_file_seekoff
// 地址：0x41dbfe78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

longlong _IO_file_seekoff(_IO_FILE *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5
                         ,int param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar12;
  uint local_a0;
  uint uStack_9c;
  undefined1 auStack_90 [16];
  uint local_80;
  uint local_60;
  int iStack_5c;

  if (param_6 == 0) {
    if (param_1->_IO_buf_base == (char *)0x0) {
      lVar12 = param_1->_offset;
      uVar6 = 0;
      iVar2 = 0;
    }
    else {
      pcVar9 = param_1->_IO_write_base;
      pcVar7 = param_1->_IO_write_ptr;
      uVar6 = (param_1->_flags & 0x1fffU) >> 0xc;
      if (pcVar7 <= pcVar9) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        if (pcVar7 <= pcVar9) {
          lVar12 = param_1->_offset;
          uVar8 = (int)param_1->_IO_read_end - (int)param_1->_IO_read_ptr;
          uVar6 = -uVar8;
          iVar2 = (int)(uVar6 & ~uVar8) >> 0x1f;
          goto LAB_41dc015c;
        }
        if ((param_1->_flags & 0x1000U) == 0) {
          pcVar9 = param_1->_IO_read_end;
        }
        lVar12 = param_1->_offset;
      }
      else {
        iVar2 = param_1[1]._flags;
        if (0x5e7 < iVar2 + 0xbe1a03f8U) {
          FUN_41dbf290();
        }
        pcVar4 = *(code **)(iVar2 + 0x40);
        lVar12 = (*pcVar4)(param_1,pcVar4,0,0,2);
        if (lVar12 == -1) {
          return -1;
        }
        pcVar9 = param_1->_IO_write_base;
        pcVar7 = param_1->_IO_write_ptr;
        param_1->_offset = lVar12;
      }
      uVar6 = (int)pcVar7 - (int)pcVar9;
      iVar2 = (int)uVar6 >> 0x1f;
    }
LAB_41dc015c:
    if (lVar12 == -1) {
      iVar5 = param_1[1]._flags;
      if (0x5e7 < iVar5 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      pcVar4 = *(code **)(iVar5 + 0x40);
      lVar12 = (*pcVar4)(param_1,pcVar4,0,0,1);
      if (lVar12 == -1) {
        return -1;
      }
    }
    if (-1 < (int)(iVar2 + (int)((ulonglong)lVar12 >> 0x20) + (uint)CARRY4(uVar6,(uint)lVar12))) {
      return lVar12 + CONCAT44(iVar2,uVar6);
    }
    goto LAB_41dc0178;
  }
  if ((param_1->_IO_read_base == param_1->_IO_read_end) &&
     (param_1->_IO_write_base == param_1->_IO_write_ptr)) {
    bVar1 = true;
LAB_41dc002a:
    if (param_1->_flags << 0x14 < 0) goto LAB_41dbfea8;
    if (param_1->_IO_buf_base != (char *)0x0) goto LAB_41dbfebc;
LAB_41dc003a:
    if (param_1->_IO_read_base != (char *)0x0) {
      free(param_1->_IO_read_base);
      param_1->_flags = param_1->_flags & 0xfffffeff;
    }
    _IO_doallocbuf(param_1);
    pcVar7 = param_1->_IO_buf_base;
    param_1->_IO_write_base = pcVar7;
    param_1->_IO_write_ptr = pcVar7;
    param_1->_IO_write_end = pcVar7;
    param_1->_IO_read_base = pcVar7;
    param_1->_IO_read_ptr = pcVar7;
    param_1->_IO_read_end = pcVar7;
    if (param_5 == 1) goto LAB_41dc0066;
LAB_41dbfec4:
    if (param_5 == 2) {
      iVar2 = param_1[1]._flags;
      if (0x5e7 < iVar2 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      iVar2 = (**(code **)(iVar2 + 0x48))(param_1,auStack_90);
      if ((iVar2 != 0) || ((local_80 & 0xf000) != 0x8000)) goto LAB_41dc00a2;
      bVar11 = CARRY4(param_3,local_60);
      param_3 = param_3 + local_60;
      param_4 = param_4 + iStack_5c + (uint)bVar11;
      param_5 = 0;
    }
  }
  else {
    bVar1 = false;
    if (param_1->_IO_write_ptr <= param_1->_IO_write_base) goto LAB_41dc002a;
LAB_41dbfea8:
    iVar2 = _IO_switch_to_get_mode(param_1);
    if (iVar2 != 0) {
      return -1;
    }
    if (param_1->_IO_buf_base == (char *)0x0) goto LAB_41dc003a;
LAB_41dbfebc:
    if (param_5 != 1) goto LAB_41dbfec4;
LAB_41dc0066:
    uVar6 = (uint)param_1->_offset;
    iVar2 = *(int *)((int)&param_1->_offset + 4);
    uVar8 = (int)param_1->_IO_read_end - (int)param_1->_IO_read_ptr;
    bVar11 = param_3 < uVar8;
    param_3 = param_3 - uVar8;
    param_4 = (param_4 - ((int)uVar8 >> 0x1f)) - (uint)bVar11;
    if (iVar2 == -1 && uVar6 == 0xffffffff) goto LAB_41dc00a2;
    bVar11 = CARRY4(param_3,uVar6);
    param_3 = param_3 + uVar6;
    param_4 = param_4 + iVar2 + (uint)bVar11;
    if ((int)param_4 < 0) {
LAB_41dc0178:
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
      return -1;
    }
    param_5 = 0;
  }
  _IO_free_backup_area(param_1);
  uVar6 = (uint)param_1->_offset;
  iVar2 = *(int *)((int)&param_1->_offset + 4);
  if ((iVar2 == -1 && uVar6 == 0xffffffff) || (param_1->_IO_read_base == (char *)0x0)) {
    uVar8 = param_1->_flags;
  }
  else {
    uVar8 = param_1->_flags;
    if (-1 < (int)(uVar8 << 0x17)) {
      pcVar7 = param_1->_IO_buf_base;
      uVar10 = (int)param_1->_IO_read_end - (int)pcVar7;
      uVar3 = uVar6 - uVar10;
      iVar5 = (iVar2 - ((int)uVar10 >> 0x1f)) - (uint)(uVar6 < uVar10);
      if ((int)((param_4 - iVar5) - (uint)(param_3 < uVar3)) < 0 ==
          (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)(param_3 < uVar3))) &&
          (int)((param_4 - iVar2) - (uint)(param_3 < uVar6)) < 0 !=
          (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < uVar6)))) {
        param_1->_IO_read_base = pcVar7;
        param_1->_flags = uVar8 & 0xffffffef;
        param_1->_IO_read_ptr = pcVar7 + (param_3 - uVar3);
        param_1->_IO_write_base = pcVar7;
        param_1->_IO_write_ptr = pcVar7;
        param_1->_IO_write_end = pcVar7;
        if (iVar2 < 0) {
          return CONCAT44(param_4,param_3);
        }
        iVar5 = param_1[1]._flags;
        if (0x5e7 < iVar5 + 0xbe1a03f8U) {
          FUN_41dbf290();
          uVar6 = (uint)param_1->_offset;
          iVar2 = *(int *)((int)&param_1->_offset + 4);
        }
        pcVar4 = *(code **)(iVar5 + 0x40);
        (*pcVar4)(param_1,pcVar4,uVar6,iVar2,0);
        return CONCAT44(param_4,param_3);
      }
    }
  }
  if ((int)(uVar8 << 0x1d) < 0) {
LAB_41dc00a2:
    _IO_unsave_markers(param_1);
    iVar2 = param_1[1]._flags;
    if (0x5e7 < iVar2 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    pcVar4 = *(code **)(iVar2 + 0x40);
    lVar12 = (*pcVar4)(param_1,pcVar4,param_3,param_4,param_5);
    if (lVar12 == -1) {
      return -1;
    }
    pcVar7 = param_1->_IO_buf_base;
    param_1->_offset = lVar12;
    param_1->_IO_read_base = pcVar7;
    param_1->_flags = param_1->_flags & 0xffffffef;
    param_1->_IO_read_ptr = pcVar7;
    param_1->_IO_read_end = pcVar7;
    param_1->_IO_write_base = pcVar7;
    param_1->_IO_write_ptr = pcVar7;
    param_1->_IO_write_end = pcVar7;
    return lVar12;
  }
  uVar8 = (int)param_1->_IO_buf_base - (int)param_1->_IO_buf_end;
  uVar3 = (int)param_1->_IO_buf_end - (int)param_1->_IO_buf_base;
  uVar6 = param_3 & uVar8;
  uVar8 = param_4 & (int)uVar8 >> 0x1f;
  iVar2 = (int)uVar3 >> 0x1f;
  local_a0 = param_3 - uVar6;
  uStack_9c = (param_4 - uVar8) - (uint)(param_3 < uVar6);
  if ((int)((iVar2 - uStack_9c) - (uint)(uVar3 < local_a0)) < 0 !=
      (SBORROW4(iVar2,uStack_9c) != SBORROW4(iVar2 - uStack_9c,(uint)(uVar3 < local_a0)))) {
    local_a0 = 0;
    uStack_9c = 0;
    uVar6 = param_3;
    uVar8 = param_4;
  }
  iVar2 = param_1[1]._flags;
  if (0x5e7 < iVar2 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  uVar3 = 0;
  pcVar4 = *(code **)(iVar2 + 0x40);
  lVar12 = (*pcVar4)(param_1,pcVar4,uVar6,uVar8,0);
  if (lVar12 < 0) {
    return -1;
  }
  if (uStack_9c != 0 || local_a0 != 0) {
    iVar2 = param_1[1]._flags;
    if (0x5e7 < iVar2 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    uVar6 = local_a0;
    if (!bVar1) {
      uVar6 = (int)param_1->_IO_buf_end - (int)param_1->_IO_buf_base;
    }
    uVar3 = (**(code **)(iVar2 + 0x38))(param_1,param_1->_IO_buf_base,uVar6);
    iVar2 = (int)uVar3 >> 0x1f;
    if ((int)((iVar2 - uStack_9c) - (uint)(uVar3 < local_a0)) < 0 !=
        (SBORROW4(iVar2,uStack_9c) != SBORROW4(iVar2 - uStack_9c,(uint)(uVar3 < local_a0)))) {
      if (uVar3 == 0xffffffff) {
        param_5 = 1;
        param_3 = local_a0;
        param_4 = uStack_9c;
      }
      else {
        param_3 = local_a0 - uVar3;
        param_4 = (uStack_9c - iVar2) - (uint)(local_a0 < uVar3);
        param_5 = 1;
      }
      goto LAB_41dc00a2;
    }
    lVar12 = lVar12 + (int)uVar3;
  }
  pcVar7 = param_1->_IO_buf_base;
  param_1->_offset = lVar12;
  param_1->_IO_read_base = pcVar7;
  param_1->_IO_write_base = pcVar7;
  param_1->_IO_write_ptr = pcVar7;
  param_1->_IO_write_end = pcVar7;
  param_1->_flags = param_1->_flags & 0xffffffef;
  param_1->_IO_read_ptr = pcVar7 + local_a0;
  param_1->_IO_read_end = pcVar7 + uVar3;
  return CONCAT44(param_4,param_3);
}
