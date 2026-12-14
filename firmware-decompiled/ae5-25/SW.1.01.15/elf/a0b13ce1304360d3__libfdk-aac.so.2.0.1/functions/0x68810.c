// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x15b1、0x8a8、0xffffffef，返回处理结果。
// 名称：FUN_00068810
// 地址：0x68810
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00068810(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 != 0) &&
     (iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x15b1) * 0xc0 + param_1 + 0x8a8), 0 < iVar2)) {
    if ((iVar2 - 0x17U & 0xffffffef) == 0) {
      return 0x100;
    }
    if (iVar2 != 0x2a) {
      uVar1 = 0x241;
      if (*(char *)(param_1 + 0x98e) != '\0') {
        uVar1 = 0x501;
      }
      return uVar1;
    }
  }
  return 0;
}
