// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
// 地址：0x1e1186
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag* std::copy<AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*>(AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*) */

Tag * std::copy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
                (Tag *param_1,Tag *param_2,Tag *param_3)

{
  Tag *pTVar1;
  Tag *pTVar2;

  pTVar1 = __miter_base<AlibabaCloud::OSS::Tag*>(param_1);
  pTVar2 = __miter_base<AlibabaCloud::OSS::Tag*>(param_2);
  pTVar1 = __copy_move_a2<false,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
                     (pTVar1,pTVar2,param_3);
  return pTVar1;
}
