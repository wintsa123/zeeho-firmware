// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027028、strlen、FUN_0001daa4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000274a4
// 地址：0x274a4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000274a4(int *param_1,int param_2,char *param_3,uint param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;

  while( true ) {
    if (*(char *)(*param_1 + 0x45) != '\0') {
      if (param_4 == 0xfffffff6) {
        return;
      }
      FUN_00027028(*param_1,param_4);
      return;
    }
    if (param_2 < 0) {
      param_2 = param_1[0x22] + -1;
    }
    iVar3 = param_2 * 0x14 + param_1[0x16];
    if (((int)param_4 < 0) && (*(char *)(iVar3 + 1) == '\0')) break;
    if (*(char *)(iVar3 + 1) != 0) {
      FUN_00027028(*param_1,(int)*(char *)(iVar3 + 1),*(undefined4 *)(iVar3 + 0x10),param_4,unaff_r4
                   ,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_lr);
      *(undefined1 *)(iVar3 + 1) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    if (-1 < (int)param_4) {
      if (param_4 == 0) {
        if (param_3 == (char *)0x0) {
          param_4 = 0;
          iVar4 = 0;
        }
        else {
          sVar1 = strlen(param_3);
          param_4 = sVar1 & 0x3fffffff;
          iVar4 = 0;
        }
      }
      else {
        iVar4 = (int)param_4 >> 0x1f;
      }
      uVar2 = FUN_0001daa4(*param_1,param_3,param_4,iVar4);
      *(undefined1 *)(iVar3 + 1) = 0xff;
      *(undefined4 *)(iVar3 + 0x10) = uVar2;
      return;
    }
    param_2 = (iVar3 - param_1[0x16] >> 2) * -0x33333333;
  }
  if (param_4 == 0xfffffff2) {
    *(char **)(iVar3 + 0x10) = param_3;
    *(undefined1 *)(iVar3 + 1) = 0xf2;
    return;
  }
  if (param_3 == (char *)0x0) {
    return;
  }
  *(char *)(iVar3 + 1) = (char)param_4;
  *(char **)(iVar3 + 0x10) = param_3;
  if (param_4 == 0xfffffff6) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
    return;
  }
  return;
}
