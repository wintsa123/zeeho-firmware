// 功能：实现 _M_insert_int<unsigned_long>：设置、写入或发送数据；调用 std::char_traits<char> > >::_M_insert_int<unsigned long>、std::ostreambuf_iterator<char,std::char_traits<char>>>:: _M_insert_int<unsigned_long>、operator、__int_to_char<char,unsigned_long>、_M_group_int，根据条件分支处理，读写参…
// 名称：_M_insert_int<unsigned_long>
// 地址：0x241764
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002417c2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<unsigned
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long) const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert_int<unsigned_long>
          (undefined4 *param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,int *param_3,
          uint param_4,ios_base *param_5,byte param_6,int param_7)

{
  char cVar1;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *pnVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint local_78 [4];
  undefined1 auStack_66 [18];
  undefined1 auStack_54 [16];
  int local_44;
  uint local_40;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *local_3c;
  int *local_38;
  uint local_34;
  __use_cache<std::__numpunct_cache<char>> a_Stack_30 [4];
  int local_2c [2];

  local_40 = (uint)param_6;
  local_3c = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar4 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_30,(locale *)(param_5 + 0x6c));
  uVar9 = *(uint *)(param_5 + 0xc);
  puVar15 = local_78;
  puVar14 = local_78;
  local_44 = iVar4 + 0x26;
  uVar10 = uVar9 & 0x4a;
  uVar11 = (uint)(uVar10 != 0x40 && uVar10 != 8);
  local_78[0] = uVar11;
  iVar5 = __int_to_char<char,unsigned_long>(iVar4,param_7,local_44,uVar9);
  local_2c[0] = iVar5;
  puVar12 = auStack_54 + -iVar5;
  if (*(char *)(iVar4 + 0x10) != '\0') {
    cVar1 = *(char *)(iVar4 + 0x25);
    uVar7 = *(uint *)(iVar4 + 0xc);
    pcVar6 = *(char **)(iVar4 + 8);
    iVar5 = -(iVar5 * 2 + 0x10U & 0xfffffff8);
    puVar14 = (uint *)((int)local_78 + iVar5);
    puVar15 = (uint *)((int)local_78 + iVar5);
    *(undefined1 **)((int)local_78 + iVar5 + 8) = puVar12;
    *(int **)((int)local_78 + iVar5 + 0xc) = local_2c;
    *(ios_base **)((int)local_78 + iVar5) = param_5;
    pnVar2 = local_3c;
    *(undefined1 **)((int)local_78 + iVar5 + 4) = auStack_66 + iVar5;
    _M_group_int(pnVar2,pcVar6,uVar7,cVar1,*(ios_base **)((int)local_78 + iVar5),
                 *(char **)((int)local_78 + iVar5 + 4),*(char **)((int)local_78 + iVar5 + 8),
                 *(int **)((int)local_78 + iVar5 + 0xc));
    puVar12 = auStack_66 + iVar5;
    iVar5 = local_2c[0];
  }
  puVar13 = puVar12;
  local_2c[0] = iVar5;
  if ((uVar11 == 0) && (puVar15 = puVar14, ((uint)(param_7 != 0) & uVar9 >> 9) != 0)) {
    if (uVar10 == 0x40) {
      iVar5 = iVar5 + 1;
      local_2c[0] = iVar5;
      puVar13 = puVar12 + -1;
      *puVar13 = *(undefined1 *)(iVar4 + 0x2a);
    }
    else {
      iVar5 = iVar5 + 2;
      puVar13 = puVar12 + -2;
      local_2c[0] = iVar5;
      puVar12[-1] = *(undefined1 *)((local_44 - ((int)(uVar9 << 0x11) >> 0x1f)) + 2);
      *puVar13 = *(undefined1 *)(iVar4 + 0x2a);
    }
  }
  pnVar2 = local_3c;
  uVar9 = local_40;
  iVar4 = *(int *)(param_5 + 8);
  puVar12 = puVar13;
  if (iVar5 < iVar4) {
    iVar5 = -(iVar4 + 0xeU & 0xfffffff8);
    puVar12 = (undefined1 *)((int)puVar15 + iVar5 + 0x10);
    *(undefined1 **)((int)puVar15 + iVar5 + 4) = puVar13;
    *(int **)((int)puVar15 + iVar5 + 8) = local_2c;
    *(undefined1 **)((int)puVar15 + iVar5) = puVar12;
    _M_pad(pnVar2,(char)uVar9,iVar4,param_5,*(char **)((int)puVar15 + iVar5),
           *(char **)((int)puVar15 + iVar5 + 4),*(int **)((int)puVar15 + iVar5 + 8));
    iVar5 = local_2c[0];
  }
  piVar3 = local_38;
  uVar8 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)iVar5,
     iVar5 = (**(code **)(*local_38 + 0x30))(local_38,puVar12,iVar5),
     (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)iVar5 != local_3c)) {
    uVar8 = 1;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = uVar8;
  return param_1;
}
