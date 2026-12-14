// 功能：实现 name[abi:cxx11]：处理相关业务逻辑；调用 std::locale::name_abi_cxx11_、__cxx11::string::_M_replace_aux、strcmp、__cxx11::string::reserve、strlen，使用字符串 "LC_CTYPE"，并访问全局量 DAT_00321218，根据条件分支处理。
// 名称：name[abi:cxx11]
// 地址：0x2371e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::locale::name[abi:cxx11]() const */

void std::locale::name_abi_cxx11_(void)

{
  string *in_r0;
  size_t sVar1;
  int *in_r1;
  uint uVar2;
  int iVar3;
  char *__s1;
  string *psVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *__s2;
  uint uVar7;
  string *psVar8;
  char *pcVar9;
  bool bVar10;

  uVar5 = 0;
  in_r0[8] = (string)0x0;
  psVar8 = in_r0 + 8;
  iVar3 = *in_r1;
  *(string **)in_r0 = psVar8;
  *(undefined4 *)(in_r0 + 4) = 0;
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  pcVar9 = (char *)*puVar6;
  if (pcVar9 == (char *)0x0) {
    __cxx11::string::_M_replace_aux(in_r0,0,0,1,'*');
    return;
  }
  if (puVar6[1] != 0) {
    __s1 = pcVar9;
    do {
      puVar6 = puVar6 + 1;
      __s2 = (char *)*puVar6;
      uVar5 = uVar5 + 1;
      iVar3 = strcmp(__s1,__s2);
      bVar10 = uVar5 == 10;
      if (uVar5 < 0xb) {
        bVar10 = iVar3 == 0;
      }
      __s1 = __s2;
    } while (bVar10);
    if (iVar3 != 0) {
      __cxx11::string::reserve(in_r0,0x80);
      puVar6 = &DAT_00321218;
      sVar1 = strlen("LC_CTYPE");
      if (0x7fffffffU - *(int *)(in_r0 + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append(in_r0,"LC_CTYPE",sVar1);
      psVar4 = *(string **)in_r0;
      uVar7 = *(uint *)(in_r0 + 4);
      uVar5 = uVar7 + 1;
      if (psVar8 == psVar4) {
        uVar2 = 0xf;
      }
      else {
        uVar2 = *(uint *)(in_r0 + 8);
      }
      if (uVar2 < uVar5) {
        __cxx11::string::_M_mutate(in_r0,uVar7,0,(char *)0x0,1);
        psVar4 = *(string **)in_r0;
      }
      psVar4[uVar7] = (string)0x3d;
      *(uint *)(in_r0 + 4) = uVar5;
      *(undefined1 *)(*(int *)in_r0 + uVar5) = 0;
      pcVar9 = (char *)**(undefined4 **)(*in_r1 + 0x10);
      sVar1 = strlen(pcVar9);
      if (0x7fffffffU - *(int *)(in_r0 + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append(in_r0,pcVar9,sVar1);
      iVar3 = 4;
      while( true ) {
        psVar4 = *(string **)in_r0;
        uVar7 = *(uint *)(in_r0 + 4);
        uVar5 = uVar7 + 1;
        if (psVar8 == psVar4) {
          uVar2 = 0xf;
        }
        else {
          uVar2 = *(uint *)(in_r0 + 8);
        }
        if (uVar2 < uVar5) {
          __cxx11::string::_M_mutate(in_r0,uVar7,0,(char *)0x0,1);
          psVar4 = *(string **)in_r0;
        }
        psVar4[uVar7] = (string)0x3b;
        *(uint *)(in_r0 + 4) = uVar5;
        *(undefined1 *)(*(int *)in_r0 + uVar5) = 0;
        puVar6 = puVar6 + 1;
        pcVar9 = (char *)*puVar6;
        sVar1 = strlen(pcVar9);
        if (0x7fffffffU - *(int *)(in_r0 + 4) < sVar1) break;
        __cxx11::string::_M_append(in_r0,pcVar9,sVar1);
        psVar4 = *(string **)in_r0;
        uVar7 = *(uint *)(in_r0 + 4);
        uVar5 = uVar7 + 1;
        if (psVar8 == psVar4) {
          uVar2 = 0xf;
        }
        else {
          uVar2 = *(uint *)(in_r0 + 8);
        }
        if (uVar2 < uVar5) {
          __cxx11::string::_M_mutate(in_r0,uVar7,0,(char *)0x0,1);
          psVar4 = *(string **)in_r0;
        }
        psVar4[uVar7] = (string)0x3d;
        *(uint *)(in_r0 + 4) = uVar5;
        *(undefined1 *)(*(int *)in_r0 + uVar5) = 0;
        pcVar9 = *(char **)(*(int *)(*in_r1 + 0x10) + iVar3);
        sVar1 = strlen(pcVar9);
        if (0x7fffffffU - *(int *)(in_r0 + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::string::_M_append(in_r0,pcVar9,sVar1);
        iVar3 = iVar3 + 4;
        if (iVar3 == 0x30) {
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
  }
  sVar1 = strlen(pcVar9);
  __cxx11::string::_M_replace(in_r0,0,0,pcVar9,sVar1);
  return;
}
