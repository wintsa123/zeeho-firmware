// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020828、FUN_00023d54、libraries、FUN_0002a4d0、FUN_0001f954，使用字符串 "%s: too many ignored libraries (max: %d) "，并访问全局量 DAT_00055380，根据条件分支处理。
// 名称：FUN_0001fe38
// 地址：0x1fe38
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001fe38(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  FUN_00020828(param_1 + 0x2408);
  uVar3 = *(uint *)(param_1 + 0x2438);
  if (0x3ff < uVar3) {
    FUN_00023d54("%s: too many ignored libraries (max: %d)\n",DAT_00055380,0x400);
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  *(uint *)(param_1 + 0x2438) = uVar3 + 1;
  iVar2 = param_1 + uVar3 * 0x10;
  uVar1 = FUN_0001f954(param_2);
  *(undefined4 *)(iVar2 + 0x243c) = uVar1;
  *(undefined4 *)(iVar2 + 0x2440) = 0;
  *(undefined4 *)(iVar2 + 0x2444) = 0;
  *(undefined1 *)(iVar2 + 0x2448) = 0;
  FUN_00020898(param_1 + 0x2408);
  return;
}
