// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006056a、FUN_00060626、FUN_00059d38，操作全局量 LAB_00060714、LAB_0006071a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000606d2
// 地址：0x606d2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000606d2(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;

  while( true ) {
    cVar3 = *(char *)*param_1;
    if (((cVar3 != ' ') && (1 < (byte)(cVar3 - 9U))) && (cVar3 != '\r')) break;
    *param_1 = (char *)*param_1 + 1;
  }
  do {
    pcVar2 = (char *)*param_1;
    cVar3 = *pcVar2;
    if ((cVar3 != '=') && ((cVar3 != '!' || (pcVar2[1] != '=')))) {
      return;
    }
    uVar4 = *(undefined4 *)(param_1[8] + 0xc);
    if (cVar3 == '=') {
      cVar3 = '\x01';
LAB_00060714:
      *param_1 = pcVar2 + 1;
      if (cVar3 == '\0') goto LAB_0006071a;
    }
    else {
      if (cVar3 != '\0') {
        cVar3 = '\0';
        goto LAB_00060714;
      }
LAB_0006071a:
      cVar3 = *(char *)*param_1;
      if (cVar3 != '\0') {
        cVar3 = '\0';
        *param_1 = (char *)*param_1 + 1;
      }
    }
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (char *)*param_1 + 1;
    }
    FUN_0006056a(param_1);
    if (param_1[2] != 0) {
      return;
    }
    FUN_00060626(param_1);
    if (param_1[2] != 0) {
      return;
    }
    FUN_00059d38(param_1[8],uVar4,*(undefined4 *)(param_1[8] + 0xc),3,cVar3,0,0,0,0);
    while( true ) {
      cVar3 = *(char *)*param_1;
      if (((cVar3 != ' ') && (1 < (byte)(cVar3 - 9U))) && (cVar3 != '\r')) break;
      *param_1 = (char *)*param_1 + 1;
    }
  } while( true );
}
