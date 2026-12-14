// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000859b8、FUN_0008603c，操作全局量 LAB_0009bdee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009bdc2
// 地址：0x9bdc2
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009bdc2(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_1[4] == 0) {
    if (param_5 <= (uint)param_1[3]) {
LAB_0009bdee:
      iVar4 = param_1[2];
      uVar2 = iVar4 + param_5 & 3;
      iVar3 = 0;
      if (uVar2 != 0) {
        iVar3 = 4 - uVar2;
      }
      param_1[2] = iVar4 + iVar3 + param_5;
      param_1[3] = param_1[3] - (iVar3 + param_5);
      if (param_4 == 0) {
        return iVar4;
      }
      FUN_0008b6e8(iVar4,0);
      return iVar4;
    }
    if (param_2 == 0) {
      uVar2 = param_5 << 3;
      if (uVar2 < 0x400) {
        uVar2 = 0x400;
      }
      piVar1 = (int *)FUN_000859b8(8);
      if (piVar1 != (int *)0x0) {
        iVar3 = FUN_000859b8(uVar2);
        *piVar1 = iVar3;
        if (iVar3 == 0) {
          FUN_0008603c(piVar1);
          param_1[4] = 1;
          return 0;
        }
        iVar4 = param_1[1];
        piVar1[1] = 0;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 4) = piVar1;
        }
        if (*param_1 == 0) {
          *param_1 = (int)piVar1;
        }
        param_1[1] = (int)piVar1;
        param_1[2] = iVar3;
        param_1[3] = uVar2;
        goto LAB_0009bdee;
      }
    }
    else if (param_3 != 0) {
      param_1[2] = param_3;
      param_1[3] = 0x400;
      goto LAB_0009bdee;
    }
    param_1[4] = 1;
  }
  return 0;
}
