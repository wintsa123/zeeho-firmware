// 功能：实现 _M_insert_int<long_long>：设置、写入或发送数据；调用 std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<long long>、std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long_long>、operator、__int_to_char<char,unsigned_long_long>、_M…
// 名称：_M_insert_int<long_long>
// 地址：0x2419a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00241a18 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, long long)
   const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long_long>
          (undefined4 *param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,int *param_3,
          uint param_4,ios_base *param_5,byte param_6,int param_7,int param_8)

{
  char cVar1;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *pnVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  int *piVar15;
  int local_88 [4];
  undefined1 auStack_76 [38];
  undefined1 auStack_50 [12];
  uint local_44;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  __use_cache<std::__numpunct_cache<char>> a_Stack_30 [4];
  int local_2c [2];

  local_44 = (uint)param_6;
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_30,(locale *)(param_5 + 0x6c));
  uVar10 = *(uint *)(param_5 + 0xc);
  local_88[0] = iVar3 + 0x26;
  piVar14 = local_88;
  piVar15 = local_88;
  uVar11 = uVar10 & 0x4a;
  uVar9 = (uint)(uVar11 != 0x40 && uVar11 != 8);
  uVar4 = uVar9;
  if ((int)(uint)(param_7 == 0) <= param_8) {
    uVar4 = 0;
  }
  iVar7 = param_7;
  iVar6 = param_8;
  if (uVar4 != 0) {
    iVar7 = -param_7;
    iVar6 = -param_8 - (uint)(param_7 != 0);
  }
  local_88[1] = uVar10;
  local_88[2] = uVar9;
  local_3c = local_88[0];
  local_2c[0] = __int_to_char<char,unsigned_long_long>(iVar3,local_88[0],iVar7,iVar6);
  puVar13 = auStack_50 + -local_2c[0];
  if (*(char *)(iVar3 + 0x10) == '\0') {
    puVar12 = puVar13;
    if (uVar9 == 0) goto LAB_00241ab4;
LAB_00241a30:
    piVar15 = piVar14;
    if (param_8 < 0) {
      iVar7 = local_2c[0] + 1;
      local_2c[0] = iVar7;
      puVar12[-1] = *(undefined1 *)(iVar3 + 0x26);
      puVar13 = puVar12 + -1;
      goto LAB_00241a42;
    }
    iVar7 = local_2c[0];
    puVar13 = puVar12;
    if ((uVar10 & 0x800) == 0) goto LAB_00241a42;
    iVar7 = local_2c[0] + 1;
    local_2c[0] = iVar7;
    puVar13 = puVar12 + -1;
    *puVar13 = *(undefined1 *)(iVar3 + 0x27);
    iVar3 = *(int *)(param_5 + 8);
    if (iVar3 <= iVar7) goto LAB_00241a48;
  }
  else {
    cVar1 = *(char *)(iVar3 + 0x25);
    uVar4 = *(uint *)(iVar3 + 0xc);
    pcVar5 = *(char **)(iVar3 + 8);
    iVar7 = -(local_2c[0] * 2 + 0x10U & 0xfffffff8);
    piVar15 = (int *)((int)local_88 + iVar7);
    piVar14 = (int *)((int)local_88 + iVar7);
    puVar12 = auStack_76 + iVar7;
    *(undefined1 **)((int)local_88 + iVar7 + 8) = puVar13;
    *(int **)((int)local_88 + iVar7 + 0xc) = local_2c;
    *(ios_base **)((int)local_88 + iVar7) = param_5;
    pnVar2 = local_40;
    *(undefined1 **)((int)local_88 + iVar7 + 4) = puVar12;
    _M_group_int(pnVar2,pcVar5,uVar4,cVar1,*(ios_base **)((int)local_88 + iVar7),
                 *(char **)((int)local_88 + iVar7 + 4),*(char **)((int)local_88 + iVar7 + 8),
                 *(int **)((int)local_88 + iVar7 + 0xc));
    if (uVar9 != 0) goto LAB_00241a30;
LAB_00241ab4:
    iVar7 = local_2c[0];
    puVar13 = puVar12;
    if (((uint)(param_7 != 0 || param_8 != 0) & uVar10 >> 9) != 0) {
      if (uVar11 == 0x40) {
        iVar7 = local_2c[0] + 1;
        local_2c[0] = iVar7;
        puVar13 = puVar12 + -1;
        *puVar13 = *(undefined1 *)(iVar3 + 0x2a);
      }
      else {
        iVar7 = local_2c[0] + 2;
        puVar13 = puVar12 + -2;
        local_2c[0] = iVar7;
        puVar12[-1] = *(undefined1 *)((local_3c - ((int)(uVar10 << 0x11) >> 0x1f)) + 2);
        *puVar13 = *(undefined1 *)(iVar3 + 0x2a);
      }
    }
LAB_00241a42:
    iVar3 = *(int *)(param_5 + 8);
    piVar14 = piVar15;
    if (iVar3 <= iVar7) goto LAB_00241a48;
  }
  pnVar2 = local_40;
  uVar4 = local_44;
  iVar6 = -(iVar3 + 0xeU & 0xfffffff8);
  *(undefined1 **)((int)piVar14 + iVar6 + 4) = puVar13;
  *(int **)((int)piVar14 + iVar6 + 8) = local_2c;
  *(undefined1 **)((int)piVar14 + iVar6) = (undefined1 *)((int)piVar14 + iVar6 + 0x10);
  _M_pad(pnVar2,(char)uVar4,iVar3,param_5,*(char **)((int)piVar14 + iVar6),
         *(char **)((int)piVar14 + iVar6 + 4),*(int **)((int)piVar14 + iVar6 + 8));
  iVar7 = local_2c[0];
  puVar13 = (undefined1 *)((int)piVar14 + iVar6 + 0x10);
LAB_00241a48:
  piVar14 = local_38;
  uVar8 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar7, iVar3 = (**(code **)(*local_38 + 0x30))(local_38,puVar13,iVar7),
     iVar3 != local_3c)) {
    uVar8 = 1;
  }
  *param_1 = piVar14;
  *(undefined1 *)(param_1 + 1) = uVar8;
  return param_1;
}
