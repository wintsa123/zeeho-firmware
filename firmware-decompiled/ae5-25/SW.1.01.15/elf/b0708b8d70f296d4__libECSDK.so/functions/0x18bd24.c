// 功能：实现 x_GetAttrib[abi:cxx11]：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::x_GetAttrib_abi_cxx11_、TokenPos::FindAttrib、UnescapeText_abi_cxx11_、FUN_00188f14，操作全局量 LAB_0018bd5c，根据条件分支处理，读写参数对象字段。
// 名称：x_GetAttrib[abi:cxx11]
// 地址：0x18bd24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_GetAttrib[abi:cxx11](int, char const*) const */

int ECSDK_MARKUP::CMarkup::x_GetAttrib_abi_cxx11_(int param_1,char *param_2)

{
  int iVar1;
  uint in_r2;
  char *in_r3;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_1c;

  local_2c = *(int *)param_2;
  local_28 = *(undefined4 *)(param_2 + 0x50);
  local_38 = 0;
  local_30 = 0;
  local_1c = 0;
  local_34 = -1;
  if ((in_r2 == 0) || (*(int *)(param_2 + 0x44) != 1)) {
    if ((*(uint *)(param_2 + 0x34) != in_r2) ||
       ((*(int *)(param_2 + 0x4c) == 0 || (*(int *)(param_2 + 0x44) != 0x10)))) goto LAB_0018bd5c;
    local_30 = *(int *)(param_2 + 0x48) + 2;
  }
  else {
    local_30 = *(int *)(*(int *)(**(int **)(param_2 + 0x5c) + ((int)in_r2 >> 0x10) * 4) +
                       (in_r2 & 0xffff) * 0x20) + 1;
  }
  if ((in_r3 != (char *)0x0) &&
     (iVar1 = TokenPos::FindAttrib((TokenPos *)&local_38,in_r3,0,(string *)0x0), iVar1 != 0)) {
    UnescapeText_abi_cxx11_
              ((CMarkup *)param_1,local_2c + local_38,(local_34 - local_38) + 1,
               *(undefined4 *)(param_2 + 0x50));
    return param_1;
  }
LAB_0018bd5c:
  *(int *)param_1 = param_1 + 8;
  FUN_00188f14(param_1,"");
  return param_1;
}
