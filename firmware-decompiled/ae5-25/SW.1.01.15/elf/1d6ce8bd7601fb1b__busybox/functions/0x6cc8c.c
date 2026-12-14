// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000976be、FUN_00097514、FUN_000976f2、FUN_000976dc，使用字符串 "driver="，并访问全局量 DAT_000b6069，根据条件分支处理。
// 名称：FUN_0006cc8c
// 地址：0x6cc8c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006cc8c(int *param_1,char *param_2,char *param_3)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  uVar1 = FUN_0008b934(param_2);
  if (uVar1 < 0x10) {
    piVar3 = (int *)FUN_000976be(0x1c);
    iVar6 = 1;
    iVar4 = FUN_00097514(param_2);
    piVar3[2] = iVar4;
    while (*param_3 != '\0') {
      param_2 = (char *)FUN_000976f2(param_3);
      piVar3[6] = -1;
      if (*param_2 == '\0') break;
      pcVar2 = (char *)FUN_000976dc();
      param_3 = pcVar2;
      if (*pcVar2 != '\0') {
        param_3 = pcVar2 + 1;
        *pcVar2 = '\0';
      }
      iVar4 = FUN_00097a30(param_2,&DAT_000b6069);
      if (iVar4 == 0) {
        iVar4 = FUN_00097a30(param_2,"driver=");
        if (iVar4 == 0) {
          iVar4 = FUN_00097a30(param_2,"phyaddr=");
          if (iVar4 == 0) {
            uVar5 = FUN_00097610(6);
            iVar4 = FUN_00097a30(param_2,&DAT_000b607f);
            if (iVar4 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = 4;
            }
            iVar4 = FUN_00098d14(param_2 + iVar4,uVar5);
            piVar3[3] = iVar4;
            if (iVar4 == 0) {
              pcVar2 = "can\'t parse %s";
              goto LAB_0006cca4;
            }
          }
          else {
            iVar4 = FUN_00090300(param_2 + 8);
            piVar3[6] = iVar4;
          }
        }
        else {
          iVar4 = FUN_00097514(param_2 + 7);
          piVar3[5] = iVar4;
        }
      }
      else {
        iVar4 = FUN_00097514(param_2 + 4);
        piVar3[4] = iVar4;
      }
      iVar6 = iVar6 + 1;
    }
    if (iVar6 != 1) {
      iVar4 = *param_1;
      *piVar3 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 4) = piVar3;
      }
      *param_1 = (int)piVar3;
      return;
    }
    param_2 = (char *)piVar3[2];
    pcVar2 = "no selectors found for %s";
  }
  else {
    pcVar2 = "interface name \'%s\' too long";
  }
LAB_0006cca4:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar2,param_2);
}
