// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a9b4、FUN_0005a6d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005ce60
// 地址：0x5ce60
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005ce60(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;

  if (*param_1 != 2) {
    if (*param_1 != 0xc) {
      return 0;
    }
    uVar1 = FUN_0009a9b4();
    if (*(ushort *)(param_1 + 0x2c) == (uVar1 ^ 0xff)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x403;
    }
    return uVar3;
  }
  if (((char)param_1[0x1e] != '\0') && (*(char *)((int)param_1 + 0x6a) == '\0')) {
    FUN_0005a6d8();
  }
  if (*(char *)((int)param_1 + 0x6a) != '\0') {
    return 0;
  }
  uVar2 = FUN_0009a9b4(param_1 + 0x1f);
  if (*(ushort *)(param_1 + 0x31) == uVar2) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x403;
  }
  return uVar3;
}
