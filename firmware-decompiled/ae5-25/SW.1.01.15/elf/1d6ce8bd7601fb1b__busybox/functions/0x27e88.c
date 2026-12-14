// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027b00、FUN_000974ac、FUN_0008b908、FUN_0008b934、FUN_00027a70，使用字符串 "search"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_00027e88
// 地址：0x27e88
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00027e88(char *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = FUN_00027b00(param_2,param_3,"search");
  if (iVar1 == 0) {
    if (*param_1 == '\0') {
      if ((char)DAT_000d9228 == '\0') {
        FUN_000974ac(&LAB_000a7e5e_1);
        return 0;
      }
      param_1 = (char *)&DAT_000d9228;
    }
    else if (param_1 != (char *)&DAT_000d9228) {
      FUN_0008b908(&DAT_000d9228,param_1);
    }
    uVar2 = FUN_0008b934(param_1);
    piVar3 = (int *)FUN_00027a70(param_2);
    if (piVar3 != (int *)0x0) {
      for (; param_2 <= param_3; param_2 = param_2 + 1) {
        iVar1 = FUN_00091694(piVar3,param_1,uVar2,0);
        if (-1 < iVar1) {
          return param_2;
        }
        piVar3 = (int *)*piVar3;
      }
      FUN_000974ac(&LAB_000a7e78_1,param_1);
    }
  }
  return 0;
}
