// 功能：实现 do_get：查询、读取或获取所需数据；调用 get_catalogs、Catalogs::_M_get、use_facet<std::codecvt<wchar_t,char,__mbstate_t>>、__uselocale、dgettext，根据条件分支处理，返回处理结果。
// 名称：do_get
// 地址：0x41cb09e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::messages<wchar_t>::do_get(int, int, int, std::wstring const&) const */

int std::messages<wchar_t>::do_get(int param_1,int param_2,int param_3,wstring *param_4)

{
  wchar_t *__s2;
  uint __n;
  wchar_t **ppwVar1;
  int iVar2;
  codecvt *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  size_t sVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  wstring *in_stack_00000004;
  int aiStack_68 [4];
  wchar_t **local_58 [3];
  int local_4c;
  allocator aaStack_44 [4];
  wchar_t *pwStack_40;
  wchar_t *local_3c;
  undefined8 local_38;

  local_4c = param_2;
  if ((-1 < param_3) && (*(int *)(*(int *)in_stack_00000004 + -0xc) != 0)) {
    iVar2 = get_catalogs();
    iVar2 = Catalogs::_M_get(iVar2);
    if (iVar2 != 0) {
      pcVar3 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>((locale *)(iVar2 + 8));
      local_58[2] = (wchar_t **)&local_38;
      local_58[1] = &local_3c;
      local_38 = 0;
      iVar11 = *(int *)(*(int *)in_stack_00000004 + -0xc);
      local_58[0] = &pwStack_40;
      iVar4 = (**(code **)(*(int *)pcVar3 + 0x20))();
      iVar8 = *(int *)in_stack_00000004;
      iVar14 = *(int *)pcVar3;
      iVar9 = *(int *)(iVar8 + -0xc);
      iVar11 = iVar11 * iVar4;
      iVar4 = -(iVar11 + 8U & 0xfffffff8);
      pcVar12 = (char *)((int)local_58 + iVar4);
      *(char **)((int)aiStack_68 + iVar4 + 4) = pcVar12;
      *(char **)((int)aiStack_68 + iVar4 + 8) = pcVar12 + iVar11;
      ppwVar1 = local_58[1];
      *(wchar_t ***)((int)aiStack_68 + iVar4) = &pwStack_40;
      *(wchar_t ***)((int)aiStack_68 + iVar4 + 0xc) = ppwVar1;
      (**(code **)(iVar14 + 8))(pcVar3,local_58[2],iVar8,iVar8 + iVar9 * 4);
      *(undefined1 *)local_3c = 0;
      uVar13 = *(undefined4 *)(iVar2 + 4);
      uVar5 = __uselocale(*(undefined4 *)(local_4c + 8));
      __s = (char *)dgettext(uVar13,pcVar12);
      __uselocale(uVar5);
      if (pcVar12 != __s) {
        local_38 = 0;
        sVar6 = strlen(__s);
        ppwVar1 = local_58[2];
        iVar11 = *(int *)pcVar3;
        iVar2 = -((sVar6 + 1) * 4 + 7 & 0xfffffff8);
        __s2 = (wchar_t *)((int)local_58 + iVar2 + iVar4);
        *(wchar_t ***)((int)aiStack_68 + iVar2 + iVar4 + 0xc) = local_58[1];
        *(wchar_t ***)((int)aiStack_68 + iVar2 + iVar4) = local_58[0];
        *(wchar_t **)((int)aiStack_68 + iVar2 + iVar4 + 4) = __s2;
        *(wchar_t **)((int)aiStack_68 + iVar2 + iVar4 + 8) = __s2 + sVar6;
        (**(code **)(iVar11 + 0x10))(pcVar3,ppwVar1,__s,__s + sVar6);
        if (local_3c == __s2) {
          puVar10 = (uint *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc);
        }
        else {
          __n = (int)local_3c - (int)__s2 >> 2;
          puVar7 = (uint *)std::wstring::_Rep::_S_create(__n,0,aaStack_44);
          if (__n == 1) {
            puVar7[3] = *__s2;
          }
          else {
            wmemcpy((wchar_t *)(puVar7 + 3),__s2,__n);
          }
          puVar10 = puVar7 + 3;
          if (puVar7 != (uint *)std::wstring::_Rep::_S_empty_rep_storage) {
            *puVar7 = __n;
            puVar7[2] = 0;
            *(undefined4 *)((int)puVar7 + ((int)local_3c - (int)__s2) + 0xc) = 0;
          }
        }
        *(uint **)param_1 = puVar10;
        return param_1;
      }
    }
  }
  std::wstring::wstring((wstring *)param_1,in_stack_00000004);
  return param_1;
}
