// 功能：s2n 密码套件表清理；入参 无显式参数，主要调用 FUN_004f7fdc，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00528384
// 地址：0x528384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00528384(void)

{
  int iVar1;
  byte *pbVar2;
  int local_c;

  local_c = 0;
  while( true ) {
    if (0x24 < local_c) {
      return 0;
    }
    pbVar2 = (&PTR_DAT_0068744c)[local_c];
    *pbVar2 = *pbVar2 & 0xfe;
    pbVar2[0x14] = 0;
    pbVar2[0x15] = 0;
    pbVar2[0x16] = 0;
    pbVar2[0x17] = 0;
    if ((pbVar2 != *(byte **)(pbVar2 + 0x28)) &&
       (iVar1 = FUN_004f7fdc(pbVar2 + 0x28,0x34), iVar1 < 0)) break;
    pbVar2[0x28] = 0;
    pbVar2[0x29] = 0;
    pbVar2[0x2a] = 0;
    pbVar2[0x2b] = 0;
    local_c = local_c + 1;
  }
  return 0xffffffff;
}
