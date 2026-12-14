// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e7fc、FUN_0002e81c，使用字符串 "AND"，并访问全局量 LAB_0002e85a，根据条件分支处理。
// 名称：FUN_0002e83c
// 地址：0x2e83c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002e83c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *local_2c;

  if (param_5 != 0) {
    FUN_0002e7fc(param_1," AND ",5);
  }
  if (param_3 < 2) {
    if (param_3 == 1) goto LAB_0002e85a;
  }
  else {
    FUN_0002e7fc(param_1,&DAT_0007eb78,1);
LAB_0002e85a:
    param_4 = param_4 << 1;
    iVar3 = 0;
    local_2c = "rowid";
    while( true ) {
      iVar2 = (int)*(short *)(*(int *)(param_2 + 4) + param_4);
      if (iVar2 == -2) {
        pcVar1 = "<expr>";
      }
      else if (iVar2 == -1) {
        pcVar1 = local_2c;
      }
      else {
        pcVar1 = *(char **)(*(int *)(*(int *)(param_2 + 0xc) + 4) + iVar2 * 0x10);
      }
      iVar3 = iVar3 + 1;
      FUN_0002e81c(param_1,pcVar1);
      param_4 = param_4 + 2;
      if (param_3 <= iVar3) break;
      FUN_0002e7fc(param_1,&DAT_0007eb7c);
    }
    if (1 < param_3) {
      FUN_0002e7fc(param_1,")");
      FUN_0002e7fc(param_1,param_6,1);
      FUN_0002e7fc(param_1,&DAT_0007eb78,1);
      goto LAB_0002e8c0;
    }
  }
  FUN_0002e7fc(param_1,param_6,1);
  if (param_3 != 1) {
    return;
  }
LAB_0002e8c0:
  iVar3 = 0;
  while( true ) {
    iVar3 = iVar3 + 1;
    FUN_0002e7fc(param_1,"?",1);
    if (param_3 <= iVar3) break;
    FUN_0002e7fc(param_1,&DAT_0007eb7c);
  }
  if (param_3 < 2) {
    return;
  }
  FUN_0002e7fc(param_1,")");
  return;
}
