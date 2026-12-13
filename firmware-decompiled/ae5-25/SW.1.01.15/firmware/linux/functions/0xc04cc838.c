// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：kernfs_name_hash
// 地址：0xc04cc838
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kernfs_name_hash(byte *param_1,int param_2)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar5;
  byte *pbVar4;

  sVar1 = strlen((char *)param_1);
  if (sVar1 != 0) {
    pbVar5 = param_1;
    do {
      pbVar4 = pbVar5 + 1;
      param_2 = (param_2 + (uint)(*pbVar5 >> 4) + (uint)*pbVar5 * 0x10) * 0xb;
      pbVar5 = pbVar4;
    } while (pbVar4 != param_1 + sVar1);
  }
  uVar3 = param_2 * 0x61c88647 & 0x7fffffff;
  if ((param_2 * 0x61c88647 & 0x7ffffffeU) == 0) {
    uVar3 = uVar3 + 2;
  }
  uVar2 = 0x7ffffffe;
  if (uVar3 < 0x7fffffff) {
    uVar2 = uVar3;
  }
  return uVar2;
}
