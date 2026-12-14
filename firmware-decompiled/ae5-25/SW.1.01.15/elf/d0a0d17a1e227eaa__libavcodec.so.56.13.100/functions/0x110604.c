// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0011065e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00110604
// 地址：0x110604
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00110604(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *param_1;
  if ((((((int)(uVar3 << 0x1f) < 0) && (param_5 + 3 < param_6)) &&
       (*(char *)(param_2 + param_5) == '\0')) &&
      ((param_2 = param_2 + param_5, *(char *)(param_2 + 1) == '\0' &&
       (*(char *)(param_2 + 2) == '\x01')))) && (*(char *)(param_2 + 3) == -0x20)) {
    *param_1 = uVar3 | 0x4000;
  }
  else if (((uVar3 & 0x4000) == 0) && (0 < param_4)) {
    pbVar1 = (byte *)(param_3 + param_4);
    while( true ) {
      pbVar1 = pbVar1 + -1;
      uVar3 = (uint)*pbVar1;
      if (uVar3 != 0) break;
      param_4 = param_4 + -1;
      if (param_4 == 0) {
        return 0;
      }
    }
    goto LAB_0011065e;
  }
  if (param_4 == 0) {
    return 0;
  }
  uVar3 = (uint)*(byte *)(param_3 + param_4 + -1);
LAB_0011065e:
  if ((int)(uVar3 << 0x1f) < 0) {
    iVar2 = 1;
  }
  else if ((int)(uVar3 << 0x1e) < 0) {
    iVar2 = 2;
  }
  else if ((int)(uVar3 << 0x1d) < 0) {
    iVar2 = 3;
  }
  else if ((int)(uVar3 << 0x1c) < 0) {
    iVar2 = 4;
  }
  else if ((int)(uVar3 << 0x1b) < 0) {
    iVar2 = 5;
  }
  else if ((int)(uVar3 << 0x1a) < 0) {
    iVar2 = 6;
  }
  else if ((int)(uVar3 << 0x19) < 0) {
    iVar2 = 7;
  }
  else {
    if (uVar3 >> 7 == 0) {
      return param_4 * 8;
    }
    iVar2 = 8;
  }
  return param_4 * 8 - iVar2;
}
