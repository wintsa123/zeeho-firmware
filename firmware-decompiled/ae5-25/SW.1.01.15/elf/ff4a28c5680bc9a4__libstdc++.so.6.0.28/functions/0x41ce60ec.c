// 功能：实现 _M_convert_to_external：转换、编码或序列化数据；调用 std::wfilebuf::_M_convert_to_external、__throw_bad_cast、xsputn、__throw_ios_failure，使用字符串 "basic_filebuf::_M_convert_to_external convers…"，并访问全局量 LAB_41ce61d0，根据条件分支处理。
// 名称：_M_convert_to_external
// 地址：0x41ce60ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_convert_to_external(wchar_t*, int) */

bool __thiscall std::wfilebuf::_M_convert_to_external(wfilebuf *this,wchar_t *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int aiStack_48 [4];
  undefined4 *local_38;
  wchar_t *local_34;
  int local_30;
  undefined4 local_2c [2];

  local_34 = param_1;
  if (*(int **)(this + 0x78) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar2 = (**(code **)(**(int **)(this + 0x78) + 0x18))();
  if (iVar2 == 0) {
    local_38 = local_2c;
    iVar3 = (**(code **)(**(int **)(this + 0x78) + 0x20))();
    pwVar5 = local_34;
    pwVar6 = local_34 + param_2;
    piVar4 = *(int **)(this + 0x78);
    iVar10 = *piVar4;
    iVar2 = -(iVar3 * param_2 + 7U & 0xfffffff8);
    iVar9 = (int)aiStack_48 + iVar2 + 0x10;
    *(int **)((int)aiStack_48 + iVar2 + 0xc) = &local_30;
    *(int *)((int)aiStack_48 + iVar2 + 4) = iVar9;
    *(int *)((int)aiStack_48 + iVar2 + 8) = iVar3 * param_2 + iVar9;
    *(undefined4 **)((int)aiStack_48 + iVar2) = local_2c;
    pwVar5 = (wchar_t *)(**(code **)(iVar10 + 8))(piVar4,this + 0x4c,pwVar5,pwVar6);
    iVar3 = local_30;
    if (pwVar5 < (wchar_t *)0x2) {
      param_2 = local_30 - iVar9;
      local_34 = pwVar5;
      iVar10 = __basic_file<char>::xsputn((char *)(this + 0x38),iVar9);
      puVar1 = local_38;
      if (param_2 == iVar10) {
        uVar7 = (uint)local_34 & 1;
      }
      else {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        piVar4 = *(int **)(this + 0x78);
        uVar8 = *(undefined4 *)(this + 0x14);
        iVar10 = *piVar4;
        *(int *)((int)aiStack_48 + iVar2 + 8) = iVar3;
        *(int **)((int)aiStack_48 + iVar2 + 0xc) = &local_30;
        *(int *)((int)aiStack_48 + iVar2 + 4) = iVar9;
        *(undefined4 **)((int)aiStack_48 + iVar2) = puVar1;
        iVar2 = (**(code **)(iVar10 + 8))(piVar4,this + 0x4c,local_2c[0],uVar8);
        if (iVar2 == 2) goto LAB_41ce61d0;
        param_2 = local_30 - iVar9;
        iVar10 = __basic_file<char>::xsputn((char *)(this + 0x38),iVar9);
      }
      goto LAB_41ce6168;
    }
    if (pwVar5 != (wchar_t *)0x3) {
LAB_41ce61d0:
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::_M_convert_to_external conversion error");
    }
  }
  iVar10 = __basic_file<char>::xsputn((char *)(this + 0x38),(int)local_34);
LAB_41ce6168:
  return iVar10 == param_2;
}
