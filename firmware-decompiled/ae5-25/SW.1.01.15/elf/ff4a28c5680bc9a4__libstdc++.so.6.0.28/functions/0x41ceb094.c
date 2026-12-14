// 功能：实现 copyfmt：构造异常对象并抛出异常；调用 block、std::wios::copyfmt、__cxa_throw_bad_array_new_length、operator_new__、DataMemoryBarrier，操作全局量 LAB_41ceb202，根据条件分支处理，包含循环遍历。
// 名称：copyfmt
// 地址：0x41ceb094
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ceb1fa) */
/* std::wios::copyfmt(std::wios const&) */

wios * __thiscall std::wios::copyfmt(wios *this,wios *param_1)

{
  wios wVar1;
  int iVar2;
  wios *pwVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  wios *pwVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  locale alStack_24 [8];

  if (this != param_1) {
    iVar2 = *(int *)(param_1 + 100);
    if (iVar2 < 9) {
      pwVar9 = this + 0x24;
    }
    else {
      if (0xfffffff < iVar2) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pwVar9 = operator_new__(iVar2 << 3);
      iVar2 = *(int *)(param_1 + 100) + -1;
      pwVar3 = pwVar9;
      if (-1 < iVar2) {
        do {
          *(undefined4 *)pwVar3 = 0;
          *(undefined4 *)(pwVar3 + 4) = 0;
          bVar12 = iVar2 != 0;
          iVar2 = iVar2 + -1;
          pwVar3 = pwVar3 + 8;
        } while (bVar12);
      }
    }
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 != 0) {
      piVar7 = (int *)(iVar2 + 0xc);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        bVar12 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar12);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0x1b);
    }
    ios_base::_M_call_callbacks((ios_base *)this,0);
    pwVar3 = *(wios **)(this + 0x68);
    if (pwVar3 != this + 0x24) {
      if (pwVar3 != (wios *)0x0) {
        operator_delete__(pwVar3);
      }
      *(undefined4 *)(this + 0x68) = 0;
    }
    ios_base::_M_dispose_callbacks((ios_base *)this);
    iVar10 = *(int *)(param_1 + 100);
    *(int *)(this + 0x18) = iVar2;
    if (0 < iVar10) {
      iVar11 = *(int *)(param_1 + 0x68);
      iVar2 = 0;
      do {
        puVar8 = (undefined4 *)(iVar11 + iVar2);
        pwVar3 = pwVar9 + iVar2;
        iVar2 = iVar2 + 8;
        uVar4 = puVar8[1];
        *(undefined4 *)pwVar3 = *puVar8;
        *(undefined4 *)(pwVar3 + 4) = uVar4;
      } while (iVar2 != iVar10 << 3);
    }
    *(int *)(this + 100) = iVar10;
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar6 = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    wVar1 = param_1[0x78];
    uVar5 = *(undefined4 *)(param_1 + 4);
    *(wios **)(this + 0x68) = pwVar9;
    *(undefined4 *)(this + 0xc) = uVar4;
    *(undefined4 *)(this + 4) = uVar5;
    *(undefined4 *)(this + 0x70) = uVar6;
    if (wVar1 == (wios)0x0) {
      piVar7 = *(int **)(param_1 + 0x80);
      if (piVar7 == (int *)0x0) goto LAB_41ceb202;
      uVar4 = (**(code **)(*piVar7 + 0x28))(piVar7,0x20);
      param_1[0x78] = (wios)0x1;
      wVar1 = this[0x78];
      *(undefined4 *)(param_1 + 0x74) = uVar4;
    }
    else {
      wVar1 = this[0x78];
      uVar4 = *(undefined4 *)(param_1 + 0x74);
    }
    if (wVar1 == (wios)0x0) {
      piVar7 = *(int **)(this + 0x80);
      if (piVar7 == (int *)0x0) {
LAB_41ceb202:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      (**(code **)(*piVar7 + 0x28))(piVar7,0x20);
      this[0x78] = (wios)0x1;
    }
    *(undefined4 *)(this + 0x74) = uVar4;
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
