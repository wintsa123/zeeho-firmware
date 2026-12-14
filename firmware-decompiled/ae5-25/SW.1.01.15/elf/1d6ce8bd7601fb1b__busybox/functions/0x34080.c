// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000971dc、FUN_000977ac、CARRY4，使用字符串 "writing \'%s\'"，并访问全局量 LAB_0003409e，根据条件分支处理。
// 名称：FUN_00034080
// 地址：0x34080
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00034080(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;

  uVar1 = FUN_000971dc(1,param_1,param_2,param_4,param_4);
  if ((int)uVar1 < 0) {
    FUN_000977ac("writing \'%s\'",param_4);
LAB_0003409e:
    uVar2 = 1;
  }
  else {
    bVar3 = CARRY4(DAT_000d9248,uVar1);
    DAT_000d9248 = DAT_000d9248 + uVar1;
    DAT_000d924c = DAT_000d924c + ((int)uVar1 >> 0x1f) + (uint)bVar3;
    if (param_3 == uVar1) {
      bVar3 = 0xfffffffe < DAT_000d9228;
      DAT_000d9228 = DAT_000d9228 + 1;
      DAT_000d922c = DAT_000d922c + (uint)bVar3;
    }
    else {
      if (param_2 != uVar1) goto LAB_0003409e;
      bVar3 = 0xfffffffe < DAT_000d9230;
      DAT_000d9230 = DAT_000d9230 + 1;
      DAT_000d9234 = DAT_000d9234 + (uint)bVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}
