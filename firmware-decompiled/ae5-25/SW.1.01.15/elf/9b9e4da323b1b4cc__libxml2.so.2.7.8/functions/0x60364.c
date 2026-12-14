// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005fae8、FUN_00059d38，操作全局量 LAB_0006043c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00060364
// 地址：0x60364
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00060364(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;

  while( true ) {
    cVar1 = *(char *)*param_1;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = (char *)*param_1 + 1;
  }
  bVar2 = false;
  iVar5 = 0;
  while (pcVar3 = (char *)*param_1, *pcVar3 == '-') {
    iVar5 = 1 - iVar5;
    do {
      do {
        *param_1 = pcVar3 + 1;
        pcVar3 = (char *)*param_1;
        cVar1 = *pcVar3;
      } while (cVar1 == ' ');
    } while (((byte)(cVar1 - 9U) < 2) || (bVar2 = true, cVar1 == '\r'));
  }
  FUN_0005fae8(param_1);
  if (param_1[2] == 0) {
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (char *)*param_1 + 1;
    }
    while (*(char *)*param_1 == '|') {
      uVar4 = *(undefined4 *)(param_1[8] + 0xc);
      FUN_00059d38(param_1[8],0xffffffff,0xffffffff,9,0,0,0,0,0);
      pcVar3 = (char *)*param_1;
      if (*pcVar3 == '\0') goto LAB_0006043c;
      do {
        *param_1 = pcVar3 + 1;
LAB_0006043c:
        pcVar3 = (char *)*param_1;
        cVar1 = *pcVar3;
      } while (((cVar1 == ' ') || ((byte)(cVar1 - 9U) < 2)) || (cVar1 == '\r'));
      FUN_0005fae8(param_1);
      FUN_00059d38(param_1[8],uVar4,*(undefined4 *)(param_1[8] + 0xc),7,0,0,0,0,0);
      while( true ) {
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        *param_1 = (char *)*param_1 + 1;
      }
    }
    if ((param_1[2] == 0) && (bVar2)) {
      if (iVar5 == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = 2;
      }
      FUN_00059d38(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,5,uVar4,0,0,0,0);
    }
  }
  return;
}
