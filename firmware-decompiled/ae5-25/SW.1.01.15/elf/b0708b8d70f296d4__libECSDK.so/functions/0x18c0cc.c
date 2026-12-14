// 功能：实现 x_GetElemContent[abi:cxx11]：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::x_GetElemContent_abi_cxx11_、std::__throw_out_of_range_fmt、__pos、size、FUN_00188f14，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：x_GetElemContent[abi:cxx11]
// 地址：0x18c0cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_GetElemContent[abi:cxx11](int) const */

int ECSDK_MARKUP::CMarkup::x_GetElemContent_abi_cxx11_(int param_1)

{
  int *in_r1;
  uint in_r2;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (((in_r1[0x14] & 0x30U) == 0) && (in_r2 != 0)) {
    iVar1 = (in_r2 & 0xffff) * 0x20;
    iVar6 = *(int *)(*(int *)in_r1[0x17] + ((int)in_r2 >> 0x10) * 4);
    iVar4 = iVar6 + iVar1;
    uVar3 = *(uint *)(iVar4 + 8) & 0x3fffff;
    uVar2 = *(int *)(iVar4 + 4) - uVar3;
    uVar5 = (uint)(*(ushort *)(iVar4 + 10) >> 6);
    if (uVar2 != uVar5) {
      uVar2 = uVar2 - uVar5;
      uVar3 = uVar3 + *(int *)(iVar6 + iVar1);
      if ((uint)in_r1[1] < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar3,in_r1[1]);
      }
      *(int *)param_1 = param_1 + 8;
      uVar5 = in_r1[1];
      if (uVar5 < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string",uVar3,uVar5);
      }
      uVar5 = uVar5 - uVar3;
      if (uVar2 < uVar5) {
        uVar5 = uVar2;
      }
      FUN_00188f14(param_1,*in_r1 + uVar3,*in_r1 + uVar3 + uVar5);
      return param_1;
    }
  }
  *(int *)param_1 = param_1 + 8;
  FUN_00188f14(param_1,"");
  return param_1;
}
