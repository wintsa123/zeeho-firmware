// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e6cc、FUN_0000e6a4、FUN_0000a2b6，操作全局量 DAT_0003d7f8、DAT_0003d7f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000e78c
// 地址：0xe78c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e78c(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_0000e6cc(&uStack_1c);
  uVar2 = 0;
  do {
    iVar1 = FUN_0000e6a4(uVar2);
    if (iVar1 == 0) {
      (&DAT_0003d7f8)[(int)uVar2 >> 5] = 1 << (uVar2 & 0x1f) | (&DAT_0003d7f8)[(int)uVar2 >> 5];
      *(undefined4 *)(&DAT_0003d7f4 + (uVar2 + 6) * 4) = param_2;
      *param_1 = uVar2;
      uVar3 = 0;
      goto LAB_0000e7d6;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x94);
  uVar3 = 0xb;
LAB_0000e7d6:
  FUN_0000a2b6(&DAT_0003da5c);
  return uVar3;
}
