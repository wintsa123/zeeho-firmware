// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008fa58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008fa20
// 地址：0x8fa20
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008fa20(uint *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = (uint)*param_2;
  if (0x7f < uVar2) {
    uVar4 = 0;
    do {
      uVar3 = uVar2 << 1;
      uVar4 = uVar4 + 1;
      if (-1 < (int)(uVar2 << 0x19)) {
        if (uVar4 == 1) goto LAB_0008fa58;
        break;
      }
      uVar2 = uVar3;
    } while (uVar4 != 6);
    pbVar1 = param_2 + uVar4;
    uVar2 = (int)(uVar3 & 0xff) >> (uVar4 & 0xff);
    while (param_2 = param_2 + 1, param_2 != pbVar1) {
      if ((*param_2 & 0xc0) != 0x80) goto LAB_0008fa58;
      uVar2 = (*param_2 & 0x3f) + uVar2 * 0x40;
    }
    if (uVar2 < 0x80) {
LAB_0008fa58:
      uVar2 = 0xffffffff;
    }
  }
  *param_1 = uVar2;
  return;
}
