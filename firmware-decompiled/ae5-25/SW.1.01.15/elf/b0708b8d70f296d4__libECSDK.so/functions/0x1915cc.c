// 功能：实现 FileFlush：复制、移动或整理数据；调用 ECSDK_MARKUP::FilePos::FileFlush、CMarkup::GetDeclaredEncoding_abi_cxx11_、operator_delete、std::__cxx11::string::assign、FileWriteText，使用字符串 "UTF-8"，根据条件分支处理，读写参数对象字段。
// 名称：FileFlush
// 地址：0x1915cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileFlush(std::__cxx11::string&, int, bool) */

undefined4 __thiscall
ECSDK_MARKUP::FilePos::FileFlush(FilePos *this,string *param_1,int param_2,bool param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_38;
  undefined4 local_34;
  undefined1 local_30 [20];

  *(undefined4 *)(this + 0x24) = 0;
  **(undefined1 **)(this + 0x20) = 0;
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 4);
  }
  if (param_2 != 0) {
    if (((*(int *)(this + 0x14) == 0) && (*(int *)(this + 0x3c) == 0)) &&
       (*(int *)(param_1 + 4) != 0)) {
      CMarkup::GetDeclaredEncoding_abi_cxx11_((CMarkup *)&local_38,*(undefined4 *)param_1);
      std::__cxx11::string::operator=((string *)(this + 0x38),(string *)&local_38);
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      if (*(int *)(this + 0x3c) == 0) {
        std::__cxx11::string::assign((string *)(this + 0x38),"UTF-8");
      }
    }
    iVar1 = FileWriteText(this,param_1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    local_34 = 0;
    local_30[0] = 0;
    local_38 = local_30;
    x_StrInsertReplace(param_1,0,param_2,(string *)&local_38);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  if ((param_3) && (iVar1 = fflush(*(FILE **)this), iVar1 != 0)) {
    uVar2 = FileErrorAddResult(this);
    return uVar2;
  }
  return 1;
}
