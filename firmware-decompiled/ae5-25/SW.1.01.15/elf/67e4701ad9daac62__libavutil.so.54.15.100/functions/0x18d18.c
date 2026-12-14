// 功能：实现 av_adler32_update：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0xfff1。
// 名称：av_adler32_update
// 地址：0x18d18
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

uint av_adler32_update(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  for (; param_3 != 0; param_3 = param_3 - 1) {
    pbVar1 = param_2;
    if (4 < param_3) {
      do {
        param_2 = pbVar1 + 4;
        param_3 = param_3 - 4;
        iVar2 = *pbVar1 + uVar6;
        iVar5 = (uint)pbVar1[1] + iVar2;
        iVar3 = (uint)pbVar1[2] + iVar5;
        uVar6 = (uint)pbVar1[3] + iVar3;
        param_1 = param_1 + iVar2 + iVar5 + iVar3 + uVar6;
        uVar4 = ~param_1 >> 0x1f;
        if (param_3 < 5) {
          uVar4 = 0;
        }
        pbVar1 = param_2;
      } while (uVar4 != 0);
    }
    uVar4 = *param_2 + uVar6;
    uVar6 = uVar4 % 0xfff1;
    param_1 = (uVar4 + param_1) % 0xfff1;
    param_2 = param_2 + 1;
  }
  return uVar6 | param_1 << 0x10;
}
