// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934，操作全局量 LAB_000915dc、LAB_000915c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00091588
// 地址：0x91588
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00091588(char *param_1,int param_2,int param_3,uint param_4,byte param_5)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  if (param_3 == -1) {
    param_3 = FUN_0008b934(param_2);
  }
  iVar5 = 0;
  pcVar3 = param_1;
  while (pcVar4 = pcVar3, iVar5 < param_3) {
    if (*(char *)(param_2 + iVar5) == '\\') {
      uVar2 = (uint)*(byte *)(param_2 + iVar5 + 1);
      if (param_5 != 0) {
        if (param_4 != uVar2) {
          pcVar4 = pcVar3 + 1;
          *pcVar3 = '\\';
          iVar5 = iVar5 + 1;
          goto LAB_000915dc;
        }
        uVar2 = (uint)param_5;
      }
      *pcVar3 = (char)uVar2;
      if (uVar2 == 0) goto LAB_000915c2;
      iVar5 = iVar5 + 2;
    }
    else {
LAB_000915dc:
      cVar1 = *(char *)(param_2 + iVar5);
      *pcVar4 = cVar1;
      if (cVar1 == '\0') goto LAB_000915c2;
      iVar5 = iVar5 + 1;
    }
    pcVar3 = pcVar4 + 1;
  }
  *pcVar3 = '\0';
LAB_000915c2:
  return (int)pcVar4 - (int)param_1;
}
