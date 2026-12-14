// 功能：实现 replace_extension：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::replace_extension、_M_find_extension、__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：replace_extension
// 地址：0x41d276ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::replace_extension(std::filesystem::__cxx11::path const&) */

path * __thiscall std::filesystem::__cxx11::path::replace_extension(path *this,path *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  path *local_20;
  uint uStack_1c;

  _M_find_extension();
  if (uStack_1c != 0xffffffff && local_20 != (path *)0x0) {
    if (this == local_20) {
      if (*(uint *)(this + 4) < uStack_1c) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase");
      }
      *(uint *)(this + 4) = uStack_1c;
      *(undefined1 *)(*(int *)this + uStack_1c) = 0;
    }
    else {
      piVar5 = *(int **)(this + 0x18);
      iVar1 = *piVar5;
      if ((uint)piVar5[iVar1 * 8 + -5] < uStack_1c) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase");
      }
      piVar5[iVar1 * 8 + -5] = uStack_1c;
      *(undefined1 *)(piVar5[iVar1 * 8 + -6] + uStack_1c) = 0;
      uVar3 = *(uint *)(this + 4);
      uVar2 = uStack_1c + piVar5[iVar1 * 8 + 1];
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        *(uint *)(this + 4) = uVar2;
        uVar4 = *(uint *)this;
      }
      if (uVar3 < uVar2) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase");
      }
      *(undefined1 *)(uVar4 + uVar2) = 0;
    }
  }
  if ((*(int *)(param_1 + 4) != 0) && (**(char **)param_1 != '.')) {
    _M_concat(this,1,".");
  }
  operator+=(this,param_1);
  return this;
}
