// 功能：实现 _M_insert_int<unsigned_long>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > >::_M_insert_int<unsigned long>、std::char_traits<wchar_t>>>:: _M_insert_int<unsigned_long>、operator、__int_to_char<wchar_t,unsigned_long>、_M_group_int，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_int<unsigned_long>
// 地址：0x27579c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002757f4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_int<unsigned
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   unsigned long) const */

undefined4 *
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_int<unsigned_long>
          (undefined4 *param_1,
          num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_2,
          int *param_3,uint param_4,ios_base *param_5,wchar_t param_6,int param_7)

{
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *pnVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  wchar_t wVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint local_a8 [26];
  int local_40;
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_3c;
  int *local_38;
  uint local_34;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_30 [4];
  int local_2c [2];

  local_3c = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_30,(locale *)(param_5 + 0x6c));
  uVar9 = *(uint *)(param_5 + 0xc);
  puVar15 = local_a8;
  puVar14 = local_a8;
  local_40 = iVar3 + 0x2c;
  uVar10 = uVar9 & 0x4a;
  uVar11 = (uint)(uVar10 != 0x40 && uVar10 != 8);
  local_a8[0] = uVar11;
  iVar4 = __int_to_char<wchar_t,unsigned_long>(iVar3,param_7,local_40,uVar9);
  pnVar1 = local_3c;
  local_2c[0] = iVar4;
  puVar12 = local_a8 + (0x18 - iVar4);
  if (*(char *)(iVar3 + 0x10) != '\0') {
    wVar7 = *(wchar_t *)(iVar3 + 0x28);
    uVar6 = *(uint *)(iVar3 + 0xc);
    pcVar5 = *(char **)(iVar3 + 8);
    iVar4 = -(iVar4 * 8 + 0x10);
    puVar14 = (uint *)((int)local_a8 + iVar4);
    puVar15 = (uint *)((int)local_a8 + iVar4);
    puVar13 = (uint *)((int)local_a8 + iVar4 + 0x18);
    *(uint **)((int)local_a8 + iVar4 + 8) = puVar12;
    *(ios_base **)((int)local_a8 + iVar4) = param_5;
    *(int **)((int)local_a8 + iVar4 + 0xc) = local_2c;
    *(uint **)((int)local_a8 + iVar4 + 4) = puVar13;
    _M_group_int(pnVar1,pcVar5,uVar6,wVar7,*(ios_base **)((int)local_a8 + iVar4),
                 *(wchar_t **)((int)local_a8 + iVar4 + 4),*(wchar_t **)((int)local_a8 + iVar4 + 8),
                 *(int **)((int)local_a8 + iVar4 + 0xc));
    puVar12 = puVar13;
    iVar4 = local_2c[0];
  }
  puVar13 = puVar12;
  local_2c[0] = iVar4;
  if ((uVar11 == 0) && (puVar15 = puVar14, ((uint)(param_7 != 0) & uVar9 >> 9) != 0)) {
    if (uVar10 == 0x40) {
      iVar4 = iVar4 + 1;
      local_2c[0] = iVar4;
      puVar13 = puVar12 + -1;
      *puVar13 = *(uint *)(iVar3 + 0x3c);
    }
    else {
      iVar4 = iVar4 + 2;
      puVar13 = puVar12 + -2;
      local_2c[0] = iVar4;
      puVar12[-1] = *(uint *)(local_40 + (2 - ((int)(uVar9 << 0x11) >> 0x1f)) * 4);
      *puVar13 = *(uint *)(iVar3 + 0x3c);
    }
  }
  pnVar1 = local_3c;
  iVar3 = *(int *)(param_5 + 8);
  puVar12 = puVar13;
  if (iVar4 < iVar3) {
    iVar4 = -(iVar3 * 4 + 0xeU & 0xfffffff8);
    puVar12 = (uint *)((int)puVar15 + iVar4 + 0x10);
    *(uint **)((int)puVar15 + iVar4 + 4) = puVar13;
    *(int **)((int)puVar15 + iVar4 + 8) = local_2c;
    *(uint **)((int)puVar15 + iVar4) = puVar12;
    _M_pad(pnVar1,param_6,iVar3,param_5,*(wchar_t **)((int)puVar15 + iVar4),
           *(wchar_t **)((int)puVar15 + iVar4 + 4),*(int **)((int)puVar15 + iVar4 + 8));
    iVar4 = local_2c[0];
  }
  piVar2 = local_38;
  uVar8 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
                 iVar4, iVar4 = (**(code **)(*local_38 + 0x30))(local_38,puVar12,iVar4),
     (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)iVar4 !=
     local_3c)) {
    uVar8 = 1;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = uVar8;
  return param_1;
}
