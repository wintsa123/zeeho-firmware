// 功能：实现 av_strncasecmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：av_strncasecmp
// 地址：0x19ce8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_strncasecmp(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;
  uint uVar4;

  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
    uVar4 = (uint)*param_2;
    if (uVar3 - 0x41 < 0x1a) {
      uVar3 = uVar3 ^ 0x20;
    }
    if (uVar4 - 0x41 < 0x1a) {
      uVar4 = uVar4 ^ 0x20;
    }
    pbVar2 = pbVar1;
    param_2 = param_2 + 1;
  } while (uVar4 == uVar3 && (uVar3 != 0 && pbVar1 < param_1 + param_3));
  return uVar3 - uVar4;
}
