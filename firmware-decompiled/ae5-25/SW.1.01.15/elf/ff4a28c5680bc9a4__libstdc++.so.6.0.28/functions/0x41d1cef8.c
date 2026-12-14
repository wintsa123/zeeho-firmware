// 功能：实现 do_copy_file：复制、移动或整理数据；调用 std::filesystem::do_copy_file、__xstat、__errno_location、_V2::generic_category、_V2::system_category，操作全局量 LAB_41d1cf2c、LAB_41d1cf7c，根据条件分支处理，读写参数对象字段。
// 名称：do_copy_file
// 地址：0x41d1cef8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::do_copy_file(char const*, char const*,
   std::filesystem::copy_options_existing_file, stat*, stat*, std::error_code&) */

undefined4
std::filesystem::do_copy_file
          (char *param_1,char *param_2,uint param_3,stat *param_4,stat *param_5,int *param_6)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  stat *__stat_buf;
  int iVar9;
  undefined4 uVar10;
  size_t __count;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  uint local_2b0;
  int iStack_2ac;
  int local_294;
  int local_290;
  int iStack_28c;
  stat sStack_280;
  stat sStack_228;
  undefined **local_1d0 [7];
  locale alStack_1b4 [28];
  __basic_file<char> a_Stack_198 [80];
  undefined **local_148 [7];
  locale alStack_12c [28];
  __basic_file<char> a_Stack_110 [80];
  int local_c0;
  undefined **local_bc [4];
  uint auStack_ac [24];
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;

  uVar11 = (param_3 & 0xffff) >> 8;
  uVar12 = (param_3 & 0xffffff) >> 0x10;
  if (param_5 == (stat *)0x0) {
    __stat_buf = &sStack_280;
    iVar9 = __xstat(3,param_2,__stat_buf);
    if (iVar9 == 0) goto LAB_41d1cf2c;
    piVar3 = __errno_location();
    iVar9 = *piVar3;
    if (iVar9 != 2 && iVar9 != 0x14) {
      iVar4 = _V2::generic_category();
      *param_6 = iVar9;
      param_6[1] = iVar4;
      return 0;
    }
    iVar9 = -1;
joined_r0x41d1cf6e:
    if (param_4 == (stat *)0x0) {
      param_4 = &sStack_228;
      iVar4 = __xstat(3,param_1,param_4);
      if (iVar4 != 0) {
        piVar3 = __errno_location();
        iVar4 = *piVar3;
        iVar9 = _V2::generic_category();
        *param_6 = iVar4;
        param_6[1] = iVar9;
        return 0;
      }
    }
    if ((param_4->st_mode & 0xf000) != 0x8000) {
LAB_41d1cf7c:
      iVar9 = _V2::generic_category();
      *param_6 = 0x5f;
      param_6[1] = iVar9;
      return 0;
    }
    if ((iVar9 + 1U & 0xff) < 2) goto LAB_41d1cfa0;
    if (iVar9 != 1) goto LAB_41d1cf7c;
    if ((*(int *)((int)&param_5->st_dev + 4) == *(int *)((int)&param_4->st_dev + 4) &&
         (int)param_5->st_dev == (int)param_4->st_dev) && (param_5->st_ino == param_4->st_ino)) {
LAB_41d1d2a2:
      iVar9 = _V2::generic_category();
      *param_6 = 0x11;
      param_6[1] = iVar9;
      return 0;
    }
    if ((param_3 & 0xff) != 0) {
      iVar9 = _V2::system_category();
      *param_6 = 0;
      param_6[1] = iVar9;
      return 0;
    }
    if (uVar11 != 0) {
      iVar9 = _V2::system_category();
      iVar2 = (param_4->st_mtim).tv_sec;
      lVar5 = (param_4->st_mtim).tv_nsec;
      lVar7 = (param_5->st_mtim).tv_nsec;
      iVar4 = (param_5->st_mtim).tv_sec;
      lVar14 = VectorShiftRight(CONCAT44(lVar5,lVar5),0x20);
      uVar15 = VectorShiftRight(CONCAT44(lVar7,lVar7),0x20);
      *param_6 = 0;
      param_6[1] = iVar9;
      lVar14 = (longlong)iVar2 * 1000000000 + lVar14;
      lVar1 = (longlong)iVar4 * 1000000000 +
              ((longlong)(int)(uVar15 >> 0x20) << 0x20 | uVar15 & 0xffffffff);
      iVar9 = (int)((ulonglong)lVar1 >> 0x20);
      local_2b0 = (uint)lVar14;
      iStack_2ac = (int)((ulonglong)lVar14 >> 0x20);
      bVar13 = (uint)lVar1 < local_2b0;
      if ((int)((iVar9 - iStack_2ac) - (uint)bVar13) < 0 ==
          (SBORROW4(iVar9,iStack_2ac) != SBORROW4(iVar9 - iStack_2ac,(uint)bVar13))) {
        return 0;
      }
      goto LAB_41d1cfa0;
    }
    if (uVar12 == 0) goto LAB_41d1d2a2;
    iVar9 = ::open(param_1,0);
    if (iVar9 == -1) goto LAB_41d1d230;
LAB_41d1d036:
    iVar4 = 0x241;
  }
  else {
    __stat_buf = param_5;
    if (param_5 != param_4) {
LAB_41d1cf2c:
      uVar6 = __stat_buf->st_mode & 0xf000;
      param_5 = __stat_buf;
      if (uVar6 == 0x8000) {
        iVar9 = 1;
      }
      else if (uVar6 == 0x4000) {
        iVar9 = 2;
      }
      else if (uVar6 == 0x2000) {
        iVar9 = 5;
      }
      else if (uVar6 == 0x6000) {
        iVar9 = 4;
      }
      else if (uVar6 == 0x1000) {
        iVar9 = 6;
      }
      else if (uVar6 == 0xa000) {
        iVar9 = 3;
      }
      else if (uVar6 == 0xc000) {
        iVar9 = 7;
      }
      else {
        iVar9 = 8;
      }
      goto joined_r0x41d1cf6e;
    }
    if ((param_4->st_mode & 0xf000) != 0x8000) goto LAB_41d1cf7c;
LAB_41d1cfa0:
    iVar9 = ::open(param_1,0);
    if (iVar9 == -1) {
LAB_41d1d230:
      piVar3 = __errno_location();
      iVar4 = *piVar3;
      iVar9 = _V2::generic_category();
      *param_6 = iVar4;
      param_6[1] = iVar9;
      return 0;
    }
    if (uVar12 != 0) goto LAB_41d1d036;
    iVar4 = 0x241;
    if (uVar11 == 0) {
      iVar4 = 0xc1;
    }
  }
  iVar4 = ::open(param_2,iVar4,0x80);
  if (iVar4 == -1) {
    piVar3 = __errno_location();
    iVar4 = *piVar3;
    if ((iVar4 == 0x11) && ((param_3 & 0xff) != 0)) {
      iVar4 = _V2::system_category();
      uVar10 = 0;
      *param_6 = 0;
      param_6[1] = iVar4;
    }
    else {
      iVar2 = _V2::generic_category();
      uVar10 = 0;
      *param_6 = iVar4;
      param_6[1] = iVar2;
    }
    goto LAB_41d1cffc;
  }
  iVar2 = fchmod(iVar4,param_4->st_mode);
  if (iVar2 == 0) {
    __count = param_4->st_size;
    local_294 = iVar2;
    uVar11 = sendfile(iVar4,iVar9,&local_294,__count);
    if ((int)uVar11 < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      if ((iVar2 - 0x16U & 0xffffffef) == 0) {
        if (__count == uVar11) goto LAB_41d1d270;
        goto LAB_41d1d15c;
      }
      iVar8 = _V2::generic_category();
      *param_6 = iVar2;
      param_6[1] = iVar8;
      uVar10 = 0;
      goto LAB_41d1cff2;
    }
    if (__count == uVar11) {
LAB_41d1d270:
      iVar4 = close(iVar4);
      if (iVar4 == 0) {
        iVar9 = close(iVar9);
        if (iVar9 == 0) {
          iVar9 = _V2::system_category();
          *param_6 = 0;
          param_6[1] = iVar9;
          return 1;
        }
        iVar9 = -1;
      }
      piVar3 = __errno_location();
      uVar10 = 0;
      iVar2 = *piVar3;
      iVar4 = _V2::generic_category();
      *param_6 = iVar2;
      param_6[1] = iVar4;
    }
    else {
      if (0 < (int)uVar11) {
        __count = __count - uVar11;
      }
LAB_41d1d15c:
      __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
                ((stdio_filebuf<char,std::char_traits<char>> *)local_1d0,iVar9,0xc,0x2000);
      __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
                ((stdio_filebuf<char,std::char_traits<char>> *)local_148,iVar4,0x14,0x2000);
      iVar2 = __basic_file<char>::is_open(a_Stack_198);
      if (iVar2 != 0) {
        iVar9 = -1;
      }
      iVar2 = __basic_file<char>::is_open(a_Stack_110);
      if (iVar2 != 0) {
        iVar4 = -1;
      }
      if (uVar11 == 0) {
LAB_41d1d1aa:
        if (__count != 0) {
          ios_base::ios_base((ios_base *)local_bc);
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          uStack_3c = 0;
          local_38 = 0;
          local_c0 = 0x41d664e8;
          local_bc[0] = (undefined **)0x41d664fc;
          ios::init((ios *)local_bc,(streambuf *)local_148);
          ostream::operator<<((ostream *)&local_c0,(streambuf *)local_1d0);
          if ((*(uint *)((int)auStack_ac + *(int *)(local_c0 + -0xc)) & 5) != 0) {
            uVar10 = 0;
            local_bc[0] = &PTR__ios_41d65d80;
            local_c0 = 0x41d664e8;
            ios_base::~ios_base((ios_base *)local_bc);
            iVar2 = _V2::generic_category();
            param_6[1] = iVar2;
            *param_6 = 5;
            goto LAB_41d1d1d8;
          }
          local_bc[0] = &PTR__ios_41d65d80;
          local_c0 = 0x41d664e8;
          ios_base::~ios_base((ios_base *)local_bc);
        }
        iVar2 = filebuf::close((filebuf *)local_148);
        if ((iVar2 == 0) || (iVar2 = filebuf::close((filebuf *)local_1d0), iVar2 == 0)) {
          piVar3 = __errno_location();
          uVar10 = 0;
          iVar8 = *piVar3;
          iVar2 = _V2::generic_category();
          *param_6 = iVar8;
          param_6[1] = iVar2;
        }
        else {
          iVar2 = _V2::system_category();
          uVar10 = 1;
          param_6[1] = iVar2;
          *param_6 = 0;
        }
      }
      else {
        uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
        uVar16 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x20);
        uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
        filebuf::seekoff(&local_290,(filebuf *)local_1d0,(int)uVar16,uVar10,0,8);
        filebuf::seekoff(&local_c0,(filebuf *)local_148,(int)uVar16,uVar10,0,0x10);
        if ((iStack_28c != -1 || local_290 != -1) &&
           (local_bc[0] != (undefined **)0xffffffff || local_c0 != -1)) goto LAB_41d1d1aa;
        iVar2 = _V2::generic_category();
        uVar10 = 0;
        param_6[1] = iVar2;
        *param_6 = 5;
      }
LAB_41d1d1d8:
      local_148[0] = &PTR__filebuf_41d65940;
      filebuf::close((filebuf *)local_148);
      __basic_file<char>::~__basic_file(a_Stack_110);
      local_148[0] = &PTR__streambuf_41d669ac;
      locale::~locale(alStack_12c);
      local_1d0[0] = &PTR__filebuf_41d65940;
      filebuf::close((filebuf *)local_1d0);
      __basic_file<char>::~__basic_file(a_Stack_198);
      local_1d0[0] = &PTR__streambuf_41d669ac;
      locale::~locale(alStack_1b4);
      if (iVar4 != -1) goto LAB_41d1cff2;
    }
  }
  else {
    piVar3 = __errno_location();
    uVar10 = 0;
    iVar8 = *piVar3;
    iVar2 = _V2::generic_category();
    *param_6 = iVar8;
    param_6[1] = iVar2;
LAB_41d1cff2:
    close(iVar4);
  }
  if (iVar9 == -1) {
    return uVar10;
  }
LAB_41d1cffc:
  close(iVar9);
  return uVar10;
}
