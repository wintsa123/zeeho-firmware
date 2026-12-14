// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、sleep、software_udf，使用字符串 "Sanitizer CHECK failed: %s:%d %s (%lld, %lld)…"，并访问全局量 DAT_004c312c，根据条件分支处理。
// 名称：FUN_0002a528
// 地址：0x2a528
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002a528(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x4c312c);
    iVar3 = DAT_004c312c + 1;
    bVar2 = (bool)hasExclusiveAccess(0x4c312c);
  } while (!bVar2);
  DataMemoryBarrier(0x1b);
  if (10 < DAT_004c312c) {
    DAT_004c312c = iVar3;
    sleep(2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x2a594);
    (*pcVar1)();
  }
  DAT_004c312c = iVar3;
  if (DAT_004c3128 != (code *)0x0) {
    (*DAT_004c3128)();
  }
  FUN_00023d54("Sanitizer CHECK failed: %s:%d %s (%lld, %lld)\n",param_1,param_2,param_3,param_5,
               param_6,param_7);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
