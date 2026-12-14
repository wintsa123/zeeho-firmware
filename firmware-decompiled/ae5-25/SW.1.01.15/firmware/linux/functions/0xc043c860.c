// 功能：格式化 printk 时间戳：处理整秒与微秒部分，输出 [5 位秒.微秒] 形式字符串，区分 6 位微秒与补零格式。
// 名称：print_time.part.0
// 地址：0xc043c860
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_time_part_0(uint param_1,uint param_2,char *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar3 = (uint)((ulonglong)param_1 * 0x36b4a597 >> 0x20);
  bVar5 = 0xc94b5a68 < (uint)((ulonglong)param_1 * 0x36b4a597);
  uVar1 = (ulonglong)param_1 * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar3 || CARRY4(uVar3 + 0x89705f41,(uint)bVar5),
                   uVar3 + 0x89705f41 + (uint)bVar5);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar4 = (uint)((ulonglong)param_2 * 0x36b4a597 + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)param_2 * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar4,uVar3),uVar4 + uVar3);
  uVar3 = (uint)lVar2 >> 0x1d | (int)((ulonglong)lVar2 >> 0x20) << 3;
  if (param_3 == (char *)0x0) {
    snprintf((char *)0x0,0,"[%5lu.000000] ",uVar3);
    return;
  }
  sprintf(param_3,"[%5lu.%06lu] ",uVar3,(param_1 + uVar3 * -1000000000) / 1000);
  return;
}
