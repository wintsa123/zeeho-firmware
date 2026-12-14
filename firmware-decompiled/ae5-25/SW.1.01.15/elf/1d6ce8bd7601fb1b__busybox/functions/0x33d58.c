// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033b94、FUN_00031d58、FUN_00033700、FUN_00091df6，操作全局量 DAT_000b9306、DAT_000d9228，包含循环遍历，返回处理结果。
// 名称：FUN_00033d58
// 地址：0x33d58
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00033d58(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = FUN_00033b94();
  while (iVar2 = FUN_00031d58(&DAT_000b9306), iVar2 != 0) {
    DAT_000d9228 = DAT_000d9228 + 4;
    uVar3 = FUN_00033b94();
    uVar4 = FUN_00033700(uVar1,uVar3);
    FUN_00091df6(uVar1);
    FUN_00091df6(uVar3);
    uVar1 = uVar4;
  }
  return uVar1;
}
