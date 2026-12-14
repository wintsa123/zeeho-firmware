// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001592a，返回处理结果。
// 名称：FUN_000158e4
// 地址：0x158e4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000158e4(undefined4 param_1,int param_2,uint param_3,byte *param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)*param_4;
  if ((uVar2 & param_3) != 0) {
    if (((int)(uVar2 << 0x1c) < 0) && (*(short *)(param_4 + 2) != *(short *)(param_2 + 0x44))) {
      return 0;
    }
    if (((-1 < (int)(uVar2 << 0x1b)) || (*(short *)(param_4 + 4) == *(short *)(param_2 + 0x46))) &&
       ((-1 < (int)(uVar2 << 0x1a) || (param_4[6] == *(byte *)(param_2 + 0x40))))) {
                    /* WARNING: Could not recover jumptable at 0x0001592a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_4 + 8))();
      return uVar1;
    }
  }
  return 0;
}
