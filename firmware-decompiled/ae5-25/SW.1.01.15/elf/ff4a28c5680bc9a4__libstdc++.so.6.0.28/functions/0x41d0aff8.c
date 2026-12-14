// 功能：实现 getline<char,std::char_traits<char>,std::allocator<char>>：处理相关业务逻辑；调用 std::getline<char, std::char_traits<char>, std::allocator<char> >、std::getline<char,std::char_traits<char>,std::allocator<char>>、__throw_bad_cast、_M_widen_init、istream::sentry::sentry，…
// 名称：getline<char,std::char_traits<char>,std::allocator<char>>
// 地址：0x41d0aff8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::__cxx11::string&) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  string *psVar7;
  byte *pbVar8;
  int *piVar9;
  ctype<char> *this;
  uint uVar10;
  size_t __n;
  uint uVar11;
  char *__s;
  uint uVar12;
  sentry asStack_2c [24];

  this = *(ctype<char> **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
  if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this);
    if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
      uVar6 = 10;
    }
    else {
      uVar6 = (**(code **)(*(int *)this + 0x18))(this,10);
    }
  }
  else {
    uVar6 = (uint)(byte)this[0x27];
  }
  istream::sentry::sentry(asStack_2c,param_1,true);
  if (asStack_2c[0] != (sentry)0x0) {
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined1 **)param_2 = 0;
    piVar9 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    if ((byte *)piVar9[2] < (byte *)piVar9[3]) {
      uVar1 = (uint)*(byte *)piVar9[2];
    }
    else {
      uVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
    }
    uVar10 = 0;
    do {
      while( true ) {
        if (uVar1 == 0xffffffff) {
          uVar6 = 6;
          if (uVar10 != 0) goto LAB_41cafb58;
          goto LAB_41cafa22;
        }
        if (uVar6 == uVar1) goto LAB_41cafb18;
        __s = (char *)piVar9[2];
        __n = piVar9[3] - (int)__s;
        if ((int)(0x3fffffff - uVar10) <= piVar9[3] - (int)__s) {
          __n = 0x3fffffff - uVar10;
        }
        if ((int)__n < 2) break;
        pvVar2 = memchr(__s,uVar6,__n);
        if (pvVar2 != (void *)0x0) {
          __n = (int)pvVar2 - (int)__s;
        }
        if (0x3fffffffU - *(int *)(param_2 + 4) < __n) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::string::_M_append(param_2,__s,__n);
        iVar3 = piVar9[2];
        uVar10 = uVar10 + __n;
        uVar1 = iVar3 + __n;
        piVar9[2] = uVar1;
        if (uVar1 < (uint)piVar9[3]) {
          uVar1 = (uint)*(byte *)(iVar3 + __n);
        }
        else {
LAB_41cafb2e:
          uVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
        }
        if (0x3ffffffe < uVar10) goto LAB_41cafb10;
      }
      psVar7 = *(string **)param_2;
      uVar12 = *(uint *)(param_2 + 4);
      uVar11 = uVar12 + 1;
      if (psVar7 == param_2 + 8) {
        uVar4 = 0xf;
      }
      else {
        uVar4 = *(uint *)(param_2 + 8);
      }
      if (uVar4 < uVar11) {
        __cxx11::string::_M_mutate(param_2,uVar12,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      uVar10 = uVar10 + 1;
      psVar7[uVar12] = SUB41(uVar1,0);
      *(uint *)(param_2 + 4) = uVar11;
      *(undefined1 *)(*(int *)param_2 + uVar11) = 0;
      pbVar5 = (byte *)piVar9[3];
      if ((byte *)piVar9[2] < pbVar5) {
        pbVar8 = (byte *)piVar9[2] + 1;
        piVar9[2] = (int)pbVar8;
      }
      else {
        iVar3 = (**(code **)(*piVar9 + 0x28))(piVar9);
        if (iVar3 == -1) goto LAB_41cafb58;
        pbVar8 = (byte *)piVar9[2];
        pbVar5 = (byte *)piVar9[3];
      }
      if (pbVar5 <= pbVar8) goto LAB_41cafb2e;
      uVar1 = (uint)*pbVar8;
    } while (uVar10 < 0x3fffffff);
LAB_41cafb10:
    if (uVar1 == 0xffffffff) {
LAB_41cafb58:
      uVar6 = 2;
      goto LAB_41cafa22;
    }
    if (uVar6 == uVar1) {
LAB_41cafb18:
      if ((uint)piVar9[2] < (uint)piVar9[3]) {
        piVar9[2] = piVar9[2] + 1;
      }
      else {
        (**(code **)(*piVar9 + 0x28))(piVar9);
      }
      if (uVar10 != 0xffffffff) {
        return param_1;
      }
    }
  }
  uVar6 = 4;
LAB_41cafa22:
  ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | uVar6);
  return param_1;
}
