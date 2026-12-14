// 功能：实现 _M_initialize_numpunct：初始化、分配或创建对象并建立所需关联；调用 operator_new、__nl_langinfo_l、strlen、operator_new__、memcpy，使用字符串 "false"，并访问全局量 PTR____numpunct_cache_003281c8，根据条件分支处理。
// 名称：_M_initialize_numpunct
// 地址：0x298c54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct(__locale_struct*) */

void __thiscall
std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct
          (numpunct<wchar_t> *this,__locale_struct *param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  char *__s;
  size_t sVar4;
  undefined4 *puVar5;
  void *pvVar6;
  byte *pbVar7;
  uint *puVar8;
  int iVar9;

  if (*(int *)(this + 8) == 0) {
    puVar5 = operator_new(0x128);
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined1 *)(puVar5 + 4) = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    *puVar5 = &PTR____numpunct_cache_003281c8;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(undefined1 *)(puVar5 + 0x49) = 0;
    *(undefined4 **)(this + 8) = puVar5;
  }
  if (param_1 == (__locale_struct *)0x0) {
    iVar9 = *(int *)(this + 8);
    *(undefined4 *)(iVar9 + 0xc) = 0;
    *(undefined1 *)(iVar9 + 0x10) = 0;
    *(char **)(iVar9 + 8) = "";
    *(undefined4 *)(iVar9 + 0x24) = 0x2e;
    puVar8 = (uint *)(iVar9 + 0x28);
    *puVar8 = 0x2c;
    pbVar7 = (byte *)(__num_base::_S_atoms_out + -1);
    pbVar3 = (byte *)(__num_base::_S_atoms_out + 0x23);
    do {
      pbVar7 = pbVar7 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (uint)*pbVar7;
    } while (pbVar7 != pbVar3);
    puVar8 = (uint *)(iVar9 + 0xb8);
    pbVar7 = (byte *)(__num_base::_S_atoms_in + -1);
    do {
      pbVar7 = pbVar7 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (uint)*pbVar7;
    } while (puVar8 != (uint *)(iVar9 + 0x120));
  }
  else {
    uVar1 = __nl_langinfo_l(0x10003,param_1);
    *(undefined4 *)(*(int *)(this + 8) + 0x24) = uVar1;
    iVar2 = __nl_langinfo_l(0x10004,param_1);
    iVar9 = *(int *)(this + 8);
    *(int *)(iVar9 + 0x28) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar9 + 0xc) = 0;
      *(undefined1 *)(iVar9 + 0x10) = 0;
      *(undefined4 *)(iVar9 + 0x28) = 0x2c;
      *(char **)(iVar9 + 8) = "";
    }
    else {
      __s = (char *)__nl_langinfo_l(0x10002,param_1);
      sVar4 = strlen(__s);
      if (sVar4 == 0) {
        iVar9 = *(int *)(this + 8);
        *(undefined1 *)(iVar9 + 0x10) = 0;
        *(char **)(iVar9 + 8) = "";
      }
      else {
        pvVar6 = operator_new__(sVar4 + 1);
        pvVar6 = memcpy(pvVar6,__s,sVar4 + 1);
        iVar9 = *(int *)(this + 8);
        *(void **)(iVar9 + 8) = pvVar6;
      }
      *(size_t *)(iVar9 + 0xc) = sVar4;
    }
  }
  *(undefined **)(iVar9 + 0x14) = &DAT_002ee720;
  *(undefined4 *)(iVar9 + 0x18) = 4;
  *(wchar_t **)(iVar9 + 0x1c) = L"false";
  *(undefined4 *)(iVar9 + 0x20) = 5;
  return;
}
