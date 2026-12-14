// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564、FUN_0009095a、FUN_0008603c，操作全局量 LAB_0001c762，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c704
// 地址：0x1c704
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c704(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (param_2 == (uint *)0x0) {
    uVar8 = 0x7ffff000;
  }
  else {
    uVar8 = *param_2;
  }
  pcVar3 = (char *)0x0;
  uVar6 = 0;
  do {
    uVar7 = uVar6 + 0x80;
    pcVar3 = (char *)FUN_00097564(pcVar3,uVar7);
    pcVar4 = pcVar3 + uVar6;
    do {
      iVar1 = FUN_0009095a(param_1,pcVar4,1);
      if (iVar1 != 1) {
        if (pcVar4 == pcVar3) {
          FUN_0008603c(pcVar4);
          return 0;
        }
LAB_0001c762:
        *pcVar4 = '\0';
        if (param_2 != (uint *)0x0) {
          *param_2 = (int)pcVar4 - (int)pcVar3;
        }
        uVar2 = FUN_00097564(pcVar3,pcVar4 + (1 - (int)pcVar3));
        return uVar2;
      }
      pcVar5 = pcVar4 + 1;
      if ((*pcVar4 == '\n') || (pcVar4 = pcVar5, uVar8 <= uVar7)) goto LAB_0001c762;
      uVar6 = uVar7;
    } while ((int)pcVar5 - (int)pcVar3 != uVar7);
  } while( true );
}
