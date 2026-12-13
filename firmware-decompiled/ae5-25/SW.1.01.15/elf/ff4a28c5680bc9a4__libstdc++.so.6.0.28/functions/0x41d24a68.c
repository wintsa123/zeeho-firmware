// 功能：path：移除 filename。
// 名称：remove_filename
// 地址：0x41d24a68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::remove_filename() */

void std::filesystem::__cxx11::path::remove_filename(void)

{
  path *in_r0;
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;

  uVar1 = *(uint *)(in_r0 + 0x18) & 3;
  if (uVar1 == 0) {
    piVar2 = (int *)(*(uint *)(in_r0 + 0x18) & 0xfffffffc);
    if ((((piVar2 != (int *)0x0) && (*piVar2 != 0)) &&
        (puVar3 = (uint *)(piVar2 + *piVar2 * 8), (*puVar3 & 3) == 3)) && (puVar3[-5] != 0)) {
      uVar1 = puVar3[1];
      if (*(uint *)(in_r0 + 4) < uVar1) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar1,*(uint *)(in_r0 + 4));
      }
      *(uint *)(in_r0 + 4) = uVar1;
      *(undefined1 *)(*(int *)in_r0 + uVar1) = 0;
      if ((puVar3[-8] & 3) - 1 < 2) {
        piVar2 = *(int **)(in_r0 + 0x18);
        iVar4 = *piVar2;
        if ((_Impl *)piVar2[iVar4 * 8] != (_Impl *)0x0) {
          _List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(piVar2 + iVar4 * 8),(_Impl *)piVar2[iVar4 * 8]);
        }
        if ((int *)piVar2[iVar4 * 8 + -6] != piVar2 + iVar4 * 8 + -4) {
          operator_delete((int *)piVar2[iVar4 * 8 + -6]);
        }
        uVar1 = *(uint *)(in_r0 + 0x18);
        *piVar2 = *piVar2 + -1;
        piVar2 = (int *)(uVar1 & 0xfffffffc);
        if ((piVar2 != (int *)0x0) && (*piVar2 == 1)) {
          *(uint *)(in_r0 + 0x18) = (uint)piVar2 | *(uint *)(uVar1 + 0x20) & 3;
          _List::clear((_List *)(in_r0 + 0x18));
        }
      }
      else {
        puVar3[-5] = 0;
        **(undefined1 **)(puVar3 + -6) = 0;
        _M_split_cmpts((path *)(puVar3 + -6));
      }
    }
  }
  else if (uVar1 == 3) {
    *(undefined4 *)(in_r0 + 4) = 0;
    **(undefined1 **)in_r0 = 0;
    _M_split_cmpts(in_r0);
    return;
  }
  return;
}
