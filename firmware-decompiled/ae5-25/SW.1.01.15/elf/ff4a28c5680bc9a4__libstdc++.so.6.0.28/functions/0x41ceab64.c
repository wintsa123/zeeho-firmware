// 功能：实现 copyfmt：构造异常对象并抛出异常；调用 block、std::ios::copyfmt、__cxa_throw_bad_array_new_length、operator_new__、DataMemoryBarrier，操作全局量 LAB_41cead14，根据条件分支处理，包含循环遍历。
// 名称：copyfmt
// 地址：0x41ceab64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ceacd0) */
/* std::ios::copyfmt(std::ios const&) */

ios * __thiscall std::ios::copyfmt(ios *this,ios *param_1)

{
  ios iVar1;
  ios iVar2;
  int iVar3;
  ios *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  ios *piVar10;
  ctype<char> *pcVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  locale alStack_24 [8];

  if (this != param_1) {
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 < 9) {
      piVar10 = this + 0x24;
    }
    else {
      if (0xfffffff < iVar3) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      piVar10 = operator_new__(iVar3 << 3);
      iVar3 = *(int *)(param_1 + 100) + -1;
      piVar4 = piVar10;
      if (-1 < iVar3) {
        do {
          *(undefined4 *)piVar4 = 0;
          *(undefined4 *)(piVar4 + 4) = 0;
          bVar14 = iVar3 != 0;
          iVar3 = iVar3 + -1;
          piVar4 = piVar4 + 8;
        } while (bVar14);
      }
    }
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 != 0) {
      piVar7 = (int *)(iVar3 + 0xc);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        bVar14 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar14);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0x1b);
    }
    ios_base::_M_call_callbacks((ios_base *)this,0);
    piVar4 = *(ios **)(this + 0x68);
    if (piVar4 != this + 0x24) {
      if (piVar4 != (ios *)0x0) {
        operator_delete__(piVar4);
      }
      *(undefined4 *)(this + 0x68) = 0;
    }
    ios_base::_M_dispose_callbacks((ios_base *)this);
    iVar12 = *(int *)(param_1 + 100);
    *(int *)(this + 0x18) = iVar3;
    if (0 < iVar12) {
      iVar13 = *(int *)(param_1 + 0x68);
      iVar3 = 0;
      do {
        puVar9 = (undefined4 *)(iVar13 + iVar3);
        piVar4 = piVar10 + iVar3;
        iVar3 = iVar3 + 8;
        uVar5 = puVar9[1];
        *(undefined4 *)piVar4 = *puVar9;
        *(undefined4 *)(piVar4 + 4) = uVar5;
      } while (iVar3 != iVar12 << 3);
    }
    *(int *)(this + 100) = iVar12;
    uVar8 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    uVar6 = *(undefined4 *)(param_1 + 0x70);
    *(ios **)(this + 0x68) = piVar10;
    *(undefined4 *)(this + 8) = uVar8;
    iVar2 = param_1[0x75];
    uVar8 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0xc) = uVar5;
    *(undefined4 *)(this + 0x70) = uVar6;
    *(undefined4 *)(this + 4) = uVar8;
    if (iVar2 == (ios)0x0) {
      pcVar11 = *(ctype<char> **)(param_1 + 0x7c);
      if (pcVar11 == (ctype<char> *)0x0) goto LAB_41cead14;
      if (pcVar11[0x1c] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(pcVar11);
        if (*(code **)(*(int *)pcVar11 + 0x18) == ctype<char>::do_widen) {
          iVar2 = (ios)0x20;
        }
        else {
          iVar2 = (ios)(**(code **)(*(int *)pcVar11 + 0x18))(pcVar11,0x20);
        }
      }
      else {
        iVar2 = *(ios *)(pcVar11 + 0x3d);
      }
      param_1[0x74] = iVar2;
      param_1[0x75] = (ios)0x1;
      iVar1 = this[0x75];
    }
    else {
      iVar1 = this[0x75];
      iVar2 = param_1[0x74];
    }
    if (iVar1 == (ios)0x0) {
      pcVar11 = *(ctype<char> **)(this + 0x7c);
      if (pcVar11 == (ctype<char> *)0x0) {
LAB_41cead14:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      if (pcVar11[0x1c] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(pcVar11);
        if (*(code **)(*(int *)pcVar11 + 0x18) != ctype<char>::do_widen) {
          (**(code **)(*(int *)pcVar11 + 0x18))(pcVar11,0x20);
        }
      }
      this[0x75] = (ios)0x1;
    }
    this[0x74] = iVar2;
    locale::locale(alStack_24,(locale *)(param_1 + 0x6c));
    locale::operator=((locale *)(this + 0x6c),alStack_24);
    locale::~locale(alStack_24);
    _M_cache_locale(this,(locale *)(this + 0x6c));
    ios_base::_M_call_callbacks((ios_base *)this,2);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    clear(this,*(undefined4 *)(this + 0x14));
  }
  return this;
}
