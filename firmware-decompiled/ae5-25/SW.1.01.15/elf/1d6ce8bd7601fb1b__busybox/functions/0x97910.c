// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_0008b934、FUN_000975d8、FUN_000986b4、FUN_0008603c，操作全局量 LAB_0009791a、LAB_0009796e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097910
// 地址：0x97910
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00097910(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;

  pcVar1 = (char *)FUN_00097514();
  iVar7 = 0x15;
LAB_0009791a:
  iVar2 = FUN_0008b934(pcVar1);
  iVar2 = iVar2 + 1;
  pcVar4 = pcVar1;
  do {
    pcVar1 = (char *)FUN_000975d8(pcVar4);
    if (pcVar1 == (char *)0x0) {
      piVar6 = (int *)FUN_000986b4();
      if (*piVar6 == 0x16) {
        return pcVar4;
      }
      if (*piVar6 == 2) {
        return pcVar4;
      }
LAB_0009796e:
      FUN_0008603c(pcVar4);
      return (char *)0x0;
    }
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      FUN_0008603c();
      goto LAB_0009796e;
    }
    if (*pcVar1 == '/') break;
    iVar3 = FUN_0008b934();
    iVar2 = iVar2 + iVar3;
    pcVar4 = (char *)FUN_00097564(pcVar4,iVar2);
    uVar5 = FUN_000978e6();
    FUN_0008b908(uVar5,pcVar1);
    FUN_0008603c(pcVar1);
  } while( true );
  FUN_0008603c(pcVar4);
  goto LAB_0009791a;
}
