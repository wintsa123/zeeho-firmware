// 功能：_List：执行赋值操作。
// 名称：operator=
// 地址：0x41d25fe0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_List::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::__cxx11::path::_List
   const&) */

_List * __thiscall std::filesystem::__cxx11::path::_List::operator=(_List *this,_List *param_1)

{
  string *this_00;
  _Impl *p_Var1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  _List *p_Var6;
  path *ppVar7;
  _List *p_Var8;
  _List *p_Var9;
  _List *p_Var10;
  int *piVar11;
  path *ppVar12;
  path *ppVar13;
  path *this_01;
  int iVar14;
  int iVar15;
  _Impl *local_2c [2];

  p_Var9 = *(_List **)param_1;
  if (((int *)((uint)p_Var9 & 0xfffffffc) == (int *)0x0) ||
     (*(int *)((uint)p_Var9 & 0xfffffffc) == 0)) {
    piVar5 = (int *)(*(uint *)this & 0xfffffffc);
    piVar3 = piVar5;
    if (piVar5 != (int *)0x0) {
      piVar11 = piVar5 + 2;
      iVar14 = *piVar5;
      if (0 < iVar14) {
        do {
          if ((_Impl *)piVar11[6] != (_Impl *)0x0) {
            _Impl_deleter::operator()((_Impl_deleter *)(piVar11 + 6),(_Impl *)piVar11[6]);
          }
          if ((int *)*piVar11 != piVar11 + 2) {
            operator_delete((int *)*piVar11);
          }
          iVar14 = iVar14 + -1;
          piVar11 = piVar11 + 8;
        } while (iVar14 != 0);
        p_Var9 = *(_List **)param_1;
        piVar3 = (int *)(*(uint *)this & 0xfffffffc);
      }
      *piVar5 = 0;
    }
    *(uint *)this = (uint)piVar3 | (uint)p_Var9 & 3;
  }
  else {
    iVar14 = *(int *)p_Var9;
    piVar3 = (int *)(*(uint *)this & 0xfffffffc);
    if ((piVar3 == (int *)0x0) || (piVar3[1] < iVar14)) {
      local_2c[0] = operator_new(iVar14 * 0x20 + 8);
      p_Var10 = p_Var9 + 8;
      piVar3 = (int *)((int)local_2c[0] + 8);
      *(int *)((int)local_2c[0] + 4) = iVar14;
      *(int *)local_2c[0] = 0;
      if (p_Var10 != p_Var10 + iVar14 * 0x20) {
        piVar5 = (int *)((int)local_2c[0] + 0x10);
        do {
          iVar2 = *(int *)(p_Var9 + 0xc);
          piVar5[-2] = (int)piVar5;
          std::__cxx11::string::_M_construct<char*>
                    (piVar3,*(int *)(p_Var9 + 8),iVar2 + *(int *)(p_Var9 + 8),0);
          _List((_List *)(piVar3 + 6),p_Var9 + 0x20);
          p_Var6 = p_Var9 + 0x28;
          piVar3 = piVar3 + 8;
          piVar5[5] = *(int *)(p_Var9 + 0x24);
          piVar5 = piVar5 + 8;
          p_Var9 = p_Var9 + 0x20;
        } while (p_Var10 + iVar14 * 0x20 != p_Var6);
      }
      p_Var1 = *(_Impl **)this;
      *(int *)local_2c[0] = iVar14;
      *(_Impl **)this = local_2c[0];
      local_2c[0] = (_Impl *)0x0;
      if ((p_Var1 != (_Impl *)0x0) &&
         (_Impl_deleter::operator()((_Impl_deleter *)this,p_Var1), local_2c[0] != (_Impl *)0x0)) {
        _Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
      }
    }
    else {
      ppVar13 = (path *)(p_Var9 + 8);
      this_01 = (path *)(piVar3 + 2);
      iVar4 = *piVar3;
      iVar2 = iVar4;
      if (iVar14 <= iVar4) {
        iVar2 = iVar14;
      }
      if (0 < iVar2) {
        iVar15 = (int)this_01 - (int)p_Var9;
        p_Var10 = p_Var9 + iVar2 * 0x20;
        do {
          p_Var6 = p_Var9 + 0xc;
          this_00 = (string *)(p_Var9 + iVar15);
          p_Var9 = p_Var9 + 0x20;
          std::__cxx11::string::reserve(this_00,*(uint *)p_Var6);
        } while (p_Var10 != p_Var9);
      }
      if (iVar4 < iVar14) {
        p_Var9 = (_List *)(ppVar13 + iVar4 * 0x20);
        ppVar7 = this_01 + iVar4 * 0x20;
        if (p_Var9 != p_Var9 + (iVar14 - iVar4) * 0x20) {
          p_Var10 = p_Var9 + 0x18;
          ppVar12 = ppVar7 + 8;
          do {
            iVar15 = *(int *)(p_Var10 + -0x14);
            *(path **)(ppVar12 + -8) = ppVar12;
            std::__cxx11::string::_M_construct<char*>
                      (ppVar7,*(int *)(p_Var10 + -0x18),iVar15 + *(int *)(p_Var10 + -0x18),0);
            _List((_List *)(ppVar7 + 0x18),p_Var10);
            p_Var6 = p_Var10 + 4;
            p_Var8 = p_Var10 + 8;
            ppVar7 = ppVar7 + 0x20;
            p_Var10 = p_Var10 + 0x20;
            *(undefined4 *)(ppVar12 + 0x14) = *(undefined4 *)p_Var6;
            ppVar12 = ppVar12 + 0x20;
          } while (p_Var9 + (iVar14 - iVar4) * 0x20 != p_Var8);
        }
        *piVar3 = iVar14;
      }
      else if (iVar14 < iVar4) {
        piVar5 = piVar3 + iVar14 * 8 + 2;
        iVar4 = *piVar3;
        iVar15 = iVar4 * 0x20;
        if (piVar5 != piVar3 + iVar4 * 8 + 2) {
          piVar11 = piVar5 + 2;
          do {
            if ((_Impl *)piVar5[6] != (_Impl *)0x0) {
              _Impl_deleter::operator()((_Impl_deleter *)(piVar5 + 6),(_Impl *)piVar5[6]);
            }
            if (piVar11 != (int *)piVar11[-2]) {
              operator_delete((int *)piVar11[-2]);
            }
            piVar5 = piVar5 + 8;
            piVar11 = piVar11 + 8;
          } while (piVar3 + iVar4 * 8 + 2 != piVar5);
          iVar4 = *piVar3;
        }
        *piVar3 = iVar4 - (iVar15 + iVar14 * -0x20 >> 5);
      }
      iVar14 = (iVar2 << 5) >> 5;
      if (0 < iVar2 * 0x20) {
        do {
          path::operator=(this_01,ppVar13);
          ppVar7 = ppVar13 + 0x1c;
          iVar14 = iVar14 + -1;
          ppVar13 = ppVar13 + 0x20;
          *(undefined4 *)(this_01 + 0x1c) = *(undefined4 *)ppVar7;
          this_01 = this_01 + 0x20;
        } while (iVar14 != 0);
      }
      *(uint *)this = *(uint *)this & 0xfffffffc;
    }
  }
  return this;
}
