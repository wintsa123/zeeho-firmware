// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c380、schema、FUN_0001cfe0、FUN_00032260，使用字符串 "malformed database schema (%s)"，并访问全局量 LAB_0003c3e6，根据条件分支处理。
// 名称：FUN_0003c39c
// 地址：0x3c39c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003c39c(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (*(char *)(iVar3 + 0x45) != '\0') {
LAB_0003c3e6:
    param_1[3] = 7;
    return;
  }
  iVar2 = *(int *)(iVar3 + 0x18) << 0xf;
  if (-1 < iVar2) {
    if (param_2 == (char *)0x0) {
      param_2 = "?";
    }
    uVar1 = FUN_0003c380(iVar3,"malformed database schema (%s)",param_2,iVar2,param_4);
    if (param_3 != 0) {
      uVar1 = FUN_0003c380(iVar3,"%z - %s",uVar1,param_3);
    }
    FUN_0001cfe0(iVar3,*(undefined4 *)param_1[1]);
    *(undefined4 *)param_1[1] = uVar1;
    if (*(char *)(iVar3 + 0x45) != '\0') goto LAB_0003c3e6;
  }
  iVar3 = FUN_00032260(0x1bba2);
  param_1[3] = iVar3;
  return;
}
