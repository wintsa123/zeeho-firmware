// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_00050f38，使用字符串 "html"，并访问全局量 DAT_000d64dc，根据条件分支处理。
// 名称：FUN_00051040
// 地址：0x51040
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00051040(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar3;

  if (((-1 < param_1[0x5a] << 0x12) && (DAT_000d64dc != 0)) &&
     (iVar1 = xmlStrEqual(param_2,"html"), iVar1 == 0)) {
    if (param_1[0x2f] < 1) {
      FUN_00050f38(param_1,"html");
      if ((*param_1 != 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x38), UNRECOVERED_JUMPTABLE != (code *)0x0)
         ) {
        (*UNRECOVERED_JUMPTABLE)(param_1[1],"html",0);
      }
    }
    iVar1 = xmlStrEqual(param_2,&DAT_000aede0);
    if ((iVar1 == 0) && (iVar1 = xmlStrEqual(param_2,"head"), iVar1 == 0)) {
      if ((param_1[0x2f] < 2) &&
         (((((iVar1 = xmlStrEqual(param_2,"script"), iVar1 != 0 ||
             (iVar1 = xmlStrEqual(param_2,"style"), iVar1 != 0)) ||
            (iVar1 = xmlStrEqual(param_2,&DAT_000ab580), iVar1 != 0)) ||
           ((iVar1 = xmlStrEqual(param_2,"link"), iVar1 != 0 ||
            (iVar1 = xmlStrEqual(param_2,"title"), iVar1 != 0)))) ||
          (iVar1 = xmlStrEqual(param_2,"base"), iVar1 != 0)))) {
        if (2 < param_1[8]) {
          return;
        }
        pcVar3 = "head";
      }
      else {
        iVar1 = xmlStrEqual(param_2,"noframes");
        if (iVar1 != 0) {
          return;
        }
        iVar1 = xmlStrEqual(param_2,"frame");
        if (iVar1 != 0) {
          return;
        }
        iVar1 = xmlStrEqual(param_2,"frameset");
        if (iVar1 != 0) {
          return;
        }
        if (9 < param_1[8]) {
          return;
        }
        for (iVar1 = 0; iVar1 < param_1[0x2f]; iVar1 = iVar1 + 1) {
          iVar2 = xmlStrEqual(*(undefined4 *)(param_1[0x31] + iVar1 * 4),&DAT_000aede0);
          if (iVar2 != 0) {
            return;
          }
          iVar2 = xmlStrEqual(*(undefined4 *)(param_1[0x31] + iVar1 * 4),"head");
          if (iVar2 != 0) {
            return;
          }
        }
        pcVar3 = "body";
      }
      FUN_00050f38(param_1,pcVar3);
      if ((*param_1 != 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x38), UNRECOVERED_JUMPTABLE != (code *)0x0)
         ) {
                    /* WARNING: Could not recover jumptable at 0x000510ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1[1],pcVar3,0);
        return;
      }
    }
  }
  return;
}
