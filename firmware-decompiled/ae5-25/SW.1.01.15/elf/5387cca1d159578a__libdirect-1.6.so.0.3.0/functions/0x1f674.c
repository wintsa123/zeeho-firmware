// 功能：实现 direct_clock_set_start：初始化、分配或创建对象并建立所需关联；调用 direct_clock_get_time、direct_clock_set_time。
// 名称：direct_clock_set_start
// 地址：0x1f674
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_clock_set_start(int *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;

  iVar3 = param_1[1];
  iVar2 = *param_1;
  lVar4 = direct_clock_get_time(1);
  lVar1 = lVar4 - ((longlong)iVar2 * 1000000 + (longlong)iVar3);
  direct_clock_set_time
            (0x53551011,(int)((ulonglong)lVar4 >> 0x20),(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return;
}
