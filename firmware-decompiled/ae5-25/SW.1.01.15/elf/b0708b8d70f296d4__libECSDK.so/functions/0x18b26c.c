// 功能：实现 GetNthAttrib：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::GetNthAttrib、TokenPos::FindAttrib、UnescapeText_abi_cxx11_、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetNthAttrib
// 地址：0x18b26c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::GetNthAttrib(int, std::__cxx11::string&, std::__cxx11::string&) const */

int __thiscall
ECSDK_MARKUP::CMarkup::GetNthAttrib(CMarkup *this,int param_1,string *param_2,string *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_1c;

  local_2c = *(int *)this;
  uVar2 = *(uint *)(this + 0x34);
  local_28 = *(undefined4 *)(this + 0x50);
  local_38 = 0;
  local_1c = 0;
  local_34 = -1;
  if ((uVar2 == 0) || (*(int *)(this + 0x44) != 1)) {
    if (*(int *)(this + 0x4c) == 0) {
      return 0;
    }
    if (*(int *)(this + 0x44) != 0x10) {
      return 0;
    }
    local_30 = *(int *)(this + 0x48) + 2;
  }
  else {
    local_30 = *(int *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar2 >> 0x10) * 4) +
                       (uVar2 & 0xffff) * 0x20) + 1;
  }
  iVar1 = TokenPos::FindAttrib((TokenPos *)&local_38,(char *)0x0,param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  UnescapeText_abi_cxx11_
            ((CMarkup *)local_50,local_38 + local_2c,(local_34 - local_38) + 1,
             *(undefined4 *)(this + 0x50));
  std::__cxx11::string::operator=(param_3,(string *)local_50);
  if (local_50[0] == auStack_48) {
    return iVar1;
  }
  operator_delete(local_50[0]);
  return iVar1;
}
