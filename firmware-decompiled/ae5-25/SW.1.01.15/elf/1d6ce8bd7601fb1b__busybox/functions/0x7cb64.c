// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000906a8、FUN_0008b864、FUN_000974ac，使用字符串 "=+_-.@"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007cb64
// 地址：0x7cb64
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0007cb64(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;

  pbVar3 = param_1 + -1;
  FUN_000906a8();
  do {
    pbVar3 = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
    if (uVar2 == 0) {
      return param_1;
    }
  } while (((uVar2 - 0x30 < 10) || ((uVar2 | 0x20) - 0x61 < 0x1a)) ||
          (iVar1 = FUN_0008b864("=+_-.@"), iVar1 != 0));
  FUN_000974ac("bad address \'%s\'",param_1);
  *param_1 = 0;
  return param_1;
}
