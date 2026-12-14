// 功能：实现 x_AddElem：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_AddElem、x_GetFreePos、strlen、std::__cxx11::string::reserve、std::__cxx11::string::push_back，使用字符串 "basic_string::append"，并访问全局量 LAB_0018d3b8，根据条件分支处理。
// 名称：x_AddElem
// 地址：0x18d220
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_AddElem(char const*, char const*, int) */

undefined4 __thiscall
ECSDK_MARKUP::CMarkup::x_AddElem(CMarkup *this,char *param_1,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int local_a4;
  char *local_a0;
  uint local_9c;
  char local_98 [16];
  undefined4 *local_88 [2];
  undefined4 auStack_80 [4];
  undefined4 *local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined1 *local_40;
  uint local_3c;
  undefined1 local_38 [20];

  if (((*(uint *)(this + 0x50) & 0x10) != 0) ||
     ((uVar10 = param_3 & 0x4000, uVar10 != 0 &&
      ((*(int *)(this + 0x34) == 0 || ((int)(*(uint *)(this + 0x50) << 0x1a) < 0)))))) {
    return 0;
  }
  uVar8 = (param_3 & 0x1fU) >> 4;
  if (param_2 == (char *)0x0) {
    uVar8 = 0;
  }
  if ((uVar8 != 0) && (*param_2 != '\0')) {
    return 0;
  }
  local_3c = 0;
  local_38[0] = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_a4 = 0;
  local_44 = param_3;
  local_40 = local_38;
  uVar8 = x_GetFreePos(this);
  iVar4 = (uVar8 & 0xffff) * 0x20;
  iVar6 = *(int *)(**(int **)(this + 0x5c) + ((int)uVar8 >> 0x10) * 4);
  iVar9 = iVar6 + iVar4;
  if (uVar10 == 0) {
    local_4c = *(undefined4 *)(this + 0x48);
    local_48 = *(undefined4 *)(this + 0x4c);
    iVar3 = *(int *)(this + 0x30);
    local_a4 = *(int *)(this + 0x34);
  }
  else {
    local_a4 = *(int *)(this + 0x38);
    iVar3 = *(int *)(this + 0x34);
  }
  sVar1 = strlen(param_1);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    std::__cxx11::string::reserve((string *)&local_40,sVar1 + 4);
    std::__cxx11::string::push_back((string *)&local_40,'<');
    if (0x7fffffff - local_3c < sVar1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_40,param_1,sVar1);
    if ((param_3 & 0x10U) == 0) {
      if (param_3 << 0x1d < 0) {
        if (0x7fffffff - local_3c < 3) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_40," />",3);
      }
      else {
        if (0x7fffffff - local_3c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_40,"/>",2);
      }
    }
    else {
      std::__cxx11::string::push_back((string *)&local_40,'>');
    }
    *(uint *)(iVar9 + 4) = local_3c;
    uVar7 = *(uint *)(iVar9 + 8) & 0xffc00000 | local_3c & 0x3fffff;
    *(uint *)(iVar9 + 8) = uVar7;
    *(ushort *)(iVar9 + 10) = (ushort)(uVar7 >> 0x10) & 0x3f;
    goto LAB_0018d3b8;
  }
  local_9c = 0;
  local_98[0] = '\0';
  local_a0 = local_98;
  if (param_3 << 0x1f < 0) {
    x_EncodeCDATASection_abi_cxx11_((CMarkup *)local_88,param_2);
    std::__cxx11::string::operator=((string *)&local_a0,(string *)local_88);
    if (local_88[0] != auStack_80) {
LAB_0018d2f8:
      operator_delete(local_88[0]);
    }
  }
  else {
    EscapeText_abi_cxx11_((CMarkup *)&local_70,param_2,param_3);
    std::__cxx11::string::operator=((string *)&local_a0,(string *)&local_70);
    local_88[0] = local_70;
    if (local_70 != &local_68) goto LAB_0018d2f8;
  }
  uVar7 = local_9c;
  uVar5 = local_9c + sVar1 * 2 + 5;
  *(uint *)(iVar9 + 4) = uVar5;
  std::__cxx11::string::reserve((string *)&local_40,uVar5);
  std::__cxx11::string::push_back((string *)&local_40,'<');
  if (0x7fffffff - local_3c < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_40,param_1,sVar1);
  std::__cxx11::string::push_back((string *)&local_40,'>');
  if (0x7fffffff - local_3c < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_40,local_a0,uVar7);
  if (0x7fffffff - local_3c < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_40,"</",2);
  if (0x7fffffff - local_3c < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_40,param_1,sVar1);
  std::__cxx11::string::push_back((string *)&local_40,'>');
  *(ushort *)(iVar9 + 10) = *(ushort *)(iVar9 + 10) & 0x3f | (ushort)((sVar1 + 3 & 0x3ff) << 6);
  *(uint *)(iVar9 + 8) = *(uint *)(iVar9 + 8) & 0xffc00000 | sVar1 + 2 & 0x3fffff;
  if (local_a0 != local_98) {
    operator_delete(local_a0);
  }
LAB_0018d3b8:
  iVar2 = x_InsertNew(this,iVar3,&local_a4,(NodePos *)&local_50);
  *(undefined4 *)(iVar6 + iVar4) = local_4c;
  *(undefined4 *)(iVar9 + 0x14) = 0;
  if ((param_3 & 0x10U) == 0) {
    *(undefined4 *)(iVar9 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(iVar9 + 0xc) = 0x100000;
  }
  if (*(int *)(this + 0x50) << 0x1a < 0) {
    iVar3 = x_UnlinkPrevElem(this,iVar3,local_a4,uVar8);
    uStack_64 = *(undefined4 *)this;
    local_54 = 0;
    iStack_6c = *(int *)(iVar6 + iVar4) + sVar1;
    local_70 = (undefined4 *)(*(int *)(iVar6 + iVar4) + 1);
    local_60 = *(undefined4 *)(this + 0x50);
    local_68 = 0;
    ElemStack::PushTagAndCount((ElemStack *)(*(int *)(this + 0x54) + 0x54),(TokenPos *)&local_70);
  }
  else {
    x_LinkElem(this,iVar3,local_a4,uVar8);
    x_Adjust(this,uVar8,local_3c - iVar2,false);
  }
  if (uVar10 == 0) {
    x_SetPos(this,iVar3,uVar8,0);
  }
  else {
    x_SetPos(this,*(int *)(this + 0x30),iVar3,uVar8);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return 1;
}
