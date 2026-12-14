// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，返回处理结果。
// 名称：FUN_000494ec
// 地址：0x494ec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined8 FUN_000494ec(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;

  lVar1 = (ulonglong)(param_1 - param_3) * 1000000;
  uVar2 = (uint)lVar1;
  uVar3 = uVar2 + param_2;
  return CONCAT44(((((((int)param_1 >> 0x1f) - ((int)param_3 >> 0x1f)) - (uint)(param_1 < param_3))
                    * 1000000 + (int)((ulonglong)lVar1 >> 0x20) +
                   ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar2,param_2)) - ((int)param_4 >> 0x1f)) -
                  (uint)(uVar3 < param_4),uVar3 - param_4);
}
