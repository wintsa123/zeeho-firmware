// 功能：实现 __ubsan_get_current_report_data：查询、读取或获取所需数据；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00057d08，根据条件分支处理。
// 名称：__ubsan_get_current_report_data
// 地址：0x1884c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_get_current_report_data
               (undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,
               int *param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  puVar2 = DAT_00057d08;
  if (((param_2 == (undefined4 *)0x0 || param_1 == (undefined4 *)0x0) ||
      (param_4 == (int *)0x0 || param_3 == (int *)0x0)) ||
     (param_6 == (int *)0x0 || param_5 == (int *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_monitor.cc"
                 ,0x30,
                 "((0 && \"Invalid arguments passed to __ubsan_get_current_report_data\")) != (0)",
                 param_4,0,0);
  }
  bVar1 = *(byte *)DAT_00057d08[2];
  if (bVar1 - 0x61 < 0x1a) {
    *(byte *)DAT_00057d08[2] = bVar1 - 0x20;
  }
  piVar5 = (int *)puVar2[1];
  *param_1 = *puVar2;
  iVar3 = *piVar5;
  *param_2 = puVar2[2];
  if (iVar3 == 1) {
    iVar4 = piVar5[2];
    iVar3 = piVar5[3];
    *param_3 = piVar5[1];
    *param_4 = iVar4;
    *param_5 = iVar3;
    *param_6 = 0;
    return;
  }
  *param_3 = (int)"<unknown>";
  *param_5 = 0;
  *param_4 = 0;
  if (iVar3 == 2) {
    *param_6 = piVar5[4];
    return;
  }
  *param_6 = 0;
  return;
}
