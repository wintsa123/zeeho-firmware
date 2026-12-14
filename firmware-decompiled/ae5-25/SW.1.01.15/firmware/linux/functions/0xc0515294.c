// 功能：校验 TLS 记录尾部填充：读取最后一个字节作为填充长度，检查记录长度足以容纳该长度加一字节，再逐字节确认填充内容全部等于长度值，成功返回应去掉的字节数。
// 名称：verify_tls_record_pad.constprop.0
// 地址：0xc0515294
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int verify_tls_record_pad_constprop_0(undefined4 param_1,int param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  int iVar3;
  undefined4 uStack_128;
  uint uStack_124;
  uint uStack_120;
  byte bStack_111;
  byte abStack_110 [256];

  uStack_128 = 0;
  scatterwalk_map_and_copy(&bStack_111,param_1,param_2 + -1,1);
  uStack_124 = (uint)bStack_111;
  if (param_2 < (int)(uStack_124 + 1)) {
    if (0 < _DAT_c0847ac0) {
      iVar3 = *(int *)(((uint)&uStack_128 & 0xffffe000) + 0xc);
      uStack_128 = 0x150;
      printk(&DAT_c075f8c8,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"verify_tls_record_pad");
    }
    return -0x4a;
  }
  uStack_128 = 0;
  scatterwalk_map_and_copy(abStack_110,param_1,~uStack_124 + param_2);
  uStack_124 = (uint)bStack_111;
  if (uStack_124 != 0) {
    pbVar2 = abStack_110;
    do {
      pbVar1 = pbVar2 + 1;
      uStack_120 = (uint)*pbVar2;
      if (uStack_120 != uStack_124) {
        if (_DAT_c0847ac0 < 1) {
          return -0x4a;
        }
        iVar3 = *(int *)(((uint)&uStack_128 & 0xffffe000) + 0xc);
        uStack_128 = 0x158;
        printk(&DAT_c075f8f4,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"verify_tls_record_pad");
        return -0x4a;
      }
      pbVar2 = pbVar1;
    } while (abStack_110 + uStack_124 != pbVar1);
  }
  return uStack_124 + 1;
}
