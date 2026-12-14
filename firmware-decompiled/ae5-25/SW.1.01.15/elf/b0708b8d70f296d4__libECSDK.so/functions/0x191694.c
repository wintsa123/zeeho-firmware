// 功能：实现 x_SetAttrib：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_SetAttrib、EscapeText_abi_cxx11_、TokenPos::FindAttrib、strlen、std::__cxx11::string::reserve，使用字符串 "basic_string::append"，并访问全局量 LAB_001916b4，根据条件分支处理。
// 名称：x_SetAttrib
// 地址：0x191694
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_SetAttrib(int, char const*, char const*, int) */

undefined4 __thiscall
ECSDK_MARKUP::CMarkup::x_SetAttrib
          (CMarkup *this,int param_1,char *param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  FilePos *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *local_78;
  uint local_74;
  char acStack_70 [16];
  undefined1 *local_60;
  int local_5c;
  undefined1 local_58 [16];
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  int local_2c;

  local_38 = *(uint *)(this + 0x50);
  if ((local_38 & 0x10) == 0) {
    iVar6 = param_1 >> 0x10;
    if ((param_1 == 0) || (*(int *)(this + 0x44) != 1)) {
      if ((*(int *)(this + 0x34) != param_1) ||
         ((*(int *)(this + 0x4c) == 0 || (*(int *)(this + 0x44) != 0x10)))) goto LAB_001916b4;
      local_3c = *(undefined4 *)this;
      local_40 = 2;
      iVar9 = *(int *)(this + 0x48);
    }
    else {
      iVar9 = *(int *)(*(int *)(**(int **)(this + 0x5c) + iVar6 * 4) + (param_1 & 0xffffU) * 0x20);
      local_3c = *(undefined4 *)this;
      local_40 = 1;
    }
    local_2c = 0;
    local_44 = -1;
    local_40 = local_40 + iVar9;
    local_48 = local_2c;
    EscapeText_abi_cxx11_((CMarkup *)&local_78,param_3,param_4 | 0x100);
    local_5c = 0;
    local_58[0] = 0;
    local_60 = local_58;
    iVar2 = TokenPos::FindAttrib((TokenPos *)&local_48,param_2,0,(string *)0x0);
    if (iVar2 == 0) {
      sVar3 = strlen(param_2);
      std::__cxx11::string::reserve((string *)&local_60,sVar3 + local_74 + 4);
      std::__cxx11::string::push_back((string *)&local_60,' ');
      if (0x7fffffffU - local_5c < sVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_60,param_2,sVar3);
      std::__cxx11::string::push_back((string *)&local_60,'=');
      std::__cxx11::string::push_back((string *)&local_60,'\"');
      if (0x7fffffffU - local_5c < local_74) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_60,local_78,local_74);
      std::__cxx11::string::push_back((string *)&local_60,'\"');
      iVar2 = 0;
      iVar8 = local_40;
    }
    else {
      std::__cxx11::string::reserve((string *)&local_60,local_74 + 2);
      std::__cxx11::string::push_back((string *)&local_60,'\"');
      if (0x7fffffffU - local_5c < local_74) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_60,local_78,local_74);
      std::__cxx11::string::push_back((string *)&local_60,'\"');
      iVar2 = (local_44 - local_48) + 1 + ((int)local_38 >> 0xe & 2U);
      iVar8 = local_48 + ((int)(local_38 << 0x10) >> 0x1f);
    }
    iVar7 = local_5c - iVar2;
    if (*(int *)(this + 0x50) << 0x1a < 0) {
      *(undefined4 *)(this + 0x1c) = 0;
      iVar4 = *(int *)(this + 4);
      **(undefined1 **)(this + 0x18) = 0;
      if (iVar9 != 0) {
        this_00 = *(FilePos **)(this + 0x54);
        if (*(int *)(this_00 + 0xc) < iVar4 + iVar7) {
          if (*(CMarkup **)this == this + 8) {
            iVar5 = 0xf;
          }
          else {
            iVar5 = *(int *)(this + 8);
          }
          if (iVar5 < iVar4 + iVar7) {
            FilePos::FileFlush(this_00,*(string **)(this_00 + 0x50),iVar9,false);
            std::__cxx11::string::_M_assign
                      ((string *)(this + 0x18),(string *)(*(int *)(this + 0x54) + 0x20));
            iVar8 = iVar8 - iVar9;
            *(undefined4 *)(this + 0x48) = 0;
            if (*(int *)(this + 0x44) == 1) {
              *(undefined4 *)
               (*(int *)(**(int **)(this + 0x5c) + iVar6 * 4) + (param_1 & 0xffffU) * 0x20) = 0;
            }
          }
        }
      }
    }
    x_DocChange(this,iVar8,iVar2,(string *)&local_60);
    if (*(int *)(this + 0x44) == 0x10) {
      x_AdjustForNode(this,*(int *)(this + 0x30),*(int *)(this + 0x34),iVar7);
      *(int *)(this + 0x4c) = iVar7 + *(int *)(this + 0x4c);
    }
    else {
      iVar6 = *(int *)(**(int **)(this + 0x5c) + iVar6 * 4) + (param_1 & 0xffffU) * 0x20;
      *(int *)(iVar6 + 4) = iVar7 + *(int *)(iVar6 + 4);
      *(uint *)(iVar6 + 8) =
           *(uint *)(iVar6 + 8) & 0xffc00000 | (*(uint *)(iVar6 + 8) & 0x3fffff) + iVar7 & 0x3fffff;
      x_Adjust(this,param_1,iVar7,false);
    }
    if (local_60 != local_58) {
      operator_delete(local_60);
    }
    if (local_78 == acStack_70) {
      uVar1 = 1;
    }
    else {
      operator_delete(local_78);
      uVar1 = 1;
    }
  }
  else {
LAB_001916b4:
    uVar1 = 0;
  }
  return uVar1;
}
