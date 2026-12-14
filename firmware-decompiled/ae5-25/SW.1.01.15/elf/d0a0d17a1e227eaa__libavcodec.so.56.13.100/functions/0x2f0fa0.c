// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_002f0fee、DAT_0045de88，根据条件分支处理，包含循环遍历。
// 名称：FUN_002f0fa0
// 地址：0x2f0fa0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002f0fa0(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 < 0x1000) {
    param_1 = param_1 * 0x100000;
    if (param_1 < 0xff) {
      return 0;
    }
    if (param_1 < 0x1000) {
      uVar3 = 2;
      iVar2 = 0;
      goto LAB_002f0fee;
    }
    if (param_1 < 0x4000) {
      uVar3 = 2;
      iVar2 = 0;
      goto LAB_002f0fee;
    }
    if (param_1 < 0x10000) {
      uVar3 = 2;
      iVar2 = 0;
      goto LAB_002f0fee;
    }
    uVar3 = 2;
  }
  else {
    uVar3 = 2;
    do {
      param_1 = param_1 >> 2;
      uVar3 = uVar3 + 1;
    } while (0xfff < param_1);
    param_1 = param_1 << 0x14;
  }
  uVar1 = 0x1f - LZCOUNT(param_1 >> 0x10 | 1) >> 1;
  uVar4 = param_1 >> (uVar1 + 2 & 0xff);
  iVar2 = ((uint)(byte)(&DAT_0045de88)[uVar4 >> (uVar1 + 8 & 0xff)] << (uVar1 & 0xff)) +
          (int)((ulonglong)uVar4 *
                (ulonglong)
                *(uint *)(&DAT_0045df88 +
                         (uint)(byte)(&DAT_0045de88)[uVar4 >> (uVar1 + 8 & 0xff)] * 4) >> 0x20);
LAB_002f0fee:
  if (param_1 < (uint)(iVar2 * iVar2)) {
    iVar2 = iVar2 + -1;
  }
  return iVar2 << (uVar3 & 0xff);
}
