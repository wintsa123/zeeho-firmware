// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000e6f10、libraries、FUN_000ed68c、FUN_000e2b10，使用字符串 "%s: too many ignored libraries (max: %d) "，并访问全局量 DAT_0012f958，根据条件分支处理。
// 名称：FUN_000e2ff4
// 地址：0xe2ff4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e2ff4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  FUN_000e39e4(param_1 + 0x2408);
  uVar3 = *(uint *)(param_1 + 0x2438);
  if (0x3ff < uVar3) {
    FUN_000e6f10("%s: too many ignored libraries (max: %d)\n",DAT_0012f958,0x400);
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  *(uint *)(param_1 + 0x2438) = uVar3 + 1;
  iVar2 = param_1 + uVar3 * 0x10;
  uVar1 = FUN_000e2b10(param_2);
  *(undefined4 *)(iVar2 + 0x243c) = uVar1;
  *(undefined4 *)(iVar2 + 0x2440) = 0;
  *(undefined4 *)(iVar2 + 0x2444) = 0;
  *(undefined1 *)(iVar2 + 0x2448) = 0;
  FUN_000e3a54(param_1 + 0x2408);
  return;
}
