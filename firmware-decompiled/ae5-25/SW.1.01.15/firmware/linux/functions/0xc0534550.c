// 功能：%pd 系列转换：输出 dentry 路径名并处理转义与宽度
// 名称：dentry_name
// 地址：0xc0534550
// 组件：Linux
// 反编译器：Ghidra 12.2

void dentry_name(char *param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcStack_34;
  undefined4 auStack_30 [5];

  iVar6 = (int)param_5._2_2_;
  if (*(byte *)(param_6 + 1) - 0x32 < 3) {
    iVar1 = *(byte *)(param_6 + 1) - 0x30;
    if (iVar1 < 1) {
      iVar2 = -1;
      goto LAB_c05345a0;
    }
  }
  else {
    iVar1 = 1;
  }
  iVar2 = 0;
  puVar5 = auStack_30;
  while( true ) {
    iVar3 = *(int *)(param_3 + 0x10);
    pcStack_34 = *(char **)(param_3 + 0x20);
    *puVar5 = pcStack_34;
    if (iVar3 == param_3) break;
    if (iVar1 <= iVar2 + 1) goto LAB_c05345a0;
    iVar2 = iVar2 + 1;
    param_3 = iVar3;
    puVar5 = puVar5 + 1;
  }
  if (iVar2 != 0) {
    pcStack_34 = "";
    auStack_30[iVar2] = &DAT_c07556d8;
  }
LAB_c05345a0:
  iVar1 = iVar6;
  if (iVar6 != 0) {
    iVar3 = 0;
    do {
      iVar1 = iVar3;
      cVar4 = *pcStack_34;
      pcStack_34 = pcStack_34 + 1;
      if (cVar4 == '\0') {
        cVar4 = '/';
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcStack_34 = (char *)auStack_30[iVar2];
      }
      iVar3 = iVar1 + 1;
      if (param_1 < param_2) {
        *param_1 = cVar4;
      }
      param_1 = param_1 + 1;
      iVar1 = iVar6;
    } while (iVar3 != iVar6);
  }
  widen_string(param_1,iVar1,param_2,param_4,param_5);
  return;
}
