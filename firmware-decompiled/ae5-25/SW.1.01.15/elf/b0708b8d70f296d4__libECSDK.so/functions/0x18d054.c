// 功能：实现 x_SetData：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_SetData、x_EncodeCDATASection_abi_cxx11_、EscapeText_abi_cxx11_、operator_delete、std::__cxx11::string::_M_assign，操作全局量 LAB_0018d07e、LAB_0018d16c，根据条件分支处理，读写参数对象字段。
// 名称：x_SetData
// 地址：0x18d054
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_SetData(int, char const*, int) */

int __thiscall ECSDK_MARKUP::CMarkup::x_SetData(CMarkup *this,int param_1,char *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_94;
  undefined1 *local_90;
  uint local_8c;
  undefined1 local_88 [16];
  undefined1 *local_78 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 *local_38;
  int local_34;
  undefined1 local_30 [16];

  local_8c = *(uint *)(this + 0x50) & 0x10;
  if (local_8c == 0) {
    local_88[0] = 0;
    iVar4 = param_1 >> 0x10;
    local_90 = local_88;
    if ((int)(*(uint *)(this + 0x50) << 0x1a) < 0) {
      if (((param_1 == 0) || (*(int *)(this + 0x44) != 1)) ||
         (piVar2 = *(int **)(this + 0x5c),
         iVar3 = *(int *)(*piVar2 + iVar4 * 4) + (param_1 & 0xffffU) * 0x20,
         *(uint *)(iVar3 + 4) != (*(uint *)(iVar3 + 8) & 0x3fffff))) goto LAB_0018d07e;
      if (param_1 == *(int *)(this + 0x34)) goto LAB_0018d16c;
LAB_0018d098:
      iVar3 = (param_1 & 0xffffU) * 0x20;
      if (*(int *)(*(int *)(*piVar2 + iVar4 * 4) + iVar3 + 0x14) != 0) goto LAB_0018d07e;
      if (param_3 << 0x1f < 0) {
        x_EncodeCDATASection_abi_cxx11_((CMarkup *)local_78,param_2);
        std::__cxx11::string::operator=((string *)&local_90,(string *)local_78);
        local_60[0] = local_78[0];
        if (local_78[0] != auStack_70) goto LAB_0018d0ce;
      }
      else {
        EscapeText_abi_cxx11_((CMarkup *)local_60,param_2,param_3);
        std::__cxx11::string::operator=((string *)&local_90,(string *)local_60);
        if (local_60[0] != auStack_58) {
LAB_0018d0ce:
          operator_delete(local_60[0]);
        }
      }
      local_34 = 0;
      local_30[0] = 0;
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      uStack_3c = 0x1002;
      local_38 = local_30;
      std::__cxx11::string::_M_assign((string *)&local_38,(string *)&local_90);
      local_94 = 0;
      iVar1 = x_InsertNew(this,param_1,&local_94,(NodePos *)&local_48);
      iVar1 = local_34 - iVar1;
      x_Adjust(this,param_1,iVar1,false);
      iVar3 = iVar3 + *(int *)(**(int **)(this + 0x5c) + iVar4 * 4);
      *(int *)(iVar3 + 4) = iVar1 + *(int *)(iVar3 + 4);
      if ((int)(*(uint *)(iVar3 + 0xc) << 10) < 0) {
        *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xffdfffff;
      }
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      iVar4 = 1;
    }
    else {
      if (*(int *)(this + 0x34) != param_1) {
LAB_0018d08e:
        if (param_1 == 0) goto LAB_0018d07e;
        piVar2 = *(int **)(this + 0x5c);
        goto LAB_0018d098;
      }
LAB_0018d16c:
      if (*(int *)(this + 0x4c) == 0) goto LAB_0018d08e;
      iVar4 = x_CreateNode((string *)&local_90,*(int *)(this + 0x44),param_2);
      if (iVar4 != 0) {
        x_DocChange(this,*(int *)(this + 0x48),*(int *)(this + 0x4c),(string *)&local_90);
        x_AdjustForNode(this,*(int *)(this + 0x30),param_1,local_8c - *(int *)(this + 0x4c));
        *(uint *)(this + 0x4c) = local_8c;
      }
    }
    if (local_90 != local_88) {
      operator_delete(local_90);
      return iVar4;
    }
  }
  else {
LAB_0018d07e:
    iVar4 = 0;
  }
  return iVar4;
}
