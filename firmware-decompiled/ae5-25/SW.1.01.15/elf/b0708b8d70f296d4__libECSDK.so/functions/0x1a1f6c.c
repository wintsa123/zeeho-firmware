// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，返回处理结果。
// 名称：FUN_001a1f6c
// 地址：0x1a1f6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined8 FUN_001a1f6c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_1 - param_3;
  iVar4 = (((int)param_1 >> 0x1f) - ((int)param_3 >> 0x1f)) - (uint)(param_1 < param_3);
  iVar1 = iVar4 + ((((iVar4 * 0x20 | uVar3 >> 0x1b) - iVar4) - (uint)(uVar3 * 0x20 < uVar3)) * 0x200
                  | uVar3 * 0x1f >> 0x17) + (uint)CARRY4(uVar3 * 0x3e00,uVar3);
  uVar2 = uVar3 * 1000000 + param_2;
  return CONCAT44((((((iVar1 * 0x40 | uVar3 * 0x3e01 >> 0x1a) - iVar1) -
                    (uint)(uVar3 * 0xf8040 < uVar3 * 0x3e01)) +
                    iVar4 + (uint)CARRY4(uVar3 * 999999,uVar3) +
                   ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar3 * 1000000,param_2)) -
                  ((int)param_4 >> 0x1f)) - (uint)(uVar2 < param_4),uVar2 - param_4);
}
