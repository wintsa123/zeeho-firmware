// 功能：实现 skipResourceRecord：处理相关业务逻辑；调用 skipDomainName、debugf_，使用字符串 "skipResourceRecord: Malformed RR name"，根据条件分支处理，返回处理结果。
// 名称：skipResourceRecord
// 地址：0x153a54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint skipResourceRecord(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = skipDomainName();
  if (iVar1 == 0) {
    debugf_("skipResourceRecord: Malformed RR name");
    uVar2 = 0;
  }
  else if (param_3 < iVar1 + 10U) {
    uVar2 = 0;
    debugf_("skipResourceRecord: Malformed RR -- no type/class/ttl/len!");
  }
  else {
    uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9)) + iVar1 + 10U;
    if (param_3 < uVar2) {
      uVar2 = 0;
      debugf_("skipResourceRecord: RDATA exceeds end of packet");
    }
  }
  return uVar2;
}
