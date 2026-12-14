// 功能：实现 av_stristart：处理相关业务逻辑；操作全局量 LAB_000199e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_stristart
// 地址：0x199b0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

bool av_stristart(byte *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  uVar2 = (uint)*param_2;
  if (uVar2 == 0) {
    bVar1 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_1;
      bVar1 = *param_2;
    }
    return bVar1 == 0;
  }
  do {
    pbVar4 = param_1 + 1;
    uVar3 = (uint)*param_1;
    if (uVar2 - 0x61 < 0x1a) {
      uVar2 = uVar2 ^ 0x20;
    }
    if (uVar3 - 0x61 < 0x1a) {
      uVar3 = uVar3 ^ 0x20;
    }
    if (uVar2 != uVar3) goto LAB_000199e2;
    param_2 = param_2 + 1;
    uVar2 = (uint)*param_2;
    param_1 = pbVar4;
  } while (uVar2 != 0);
  bVar1 = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pbVar4;
LAB_000199e2:
    bVar1 = *param_2;
  }
  return bVar1 == 0;
}
