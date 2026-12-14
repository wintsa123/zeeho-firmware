// 功能：生成 IPv4 临时端口：与 IPv6 版本共用一次性 MD5 密钥初始化，混合源/目的 IPv4 地址与端口后按端口范围取模返回。
// 名称：secure_ipv4_port_ephemeral
// 地址：0xc06226b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 secure_ipv4_port_ephemeral(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;

  iVar1 = __do_once_start(0xc084bf00,&uStack_28);
  if (iVar1 != 0) {
    get_random_bytes(&DAT_c084bf40);
    __do_once_done(0xc084bf00,&DAT_c082ebb0,&uStack_28);
  }
  uStack_20 = _DAT_c084bf78 ^ param_3;
  uStack_1c = _DAT_c084bf7c;
  uStack_28 = param_1;
  uStack_24 = param_2;
  md5_transform(&uStack_28,&DAT_c084bf40);
  return uStack_28;
}
