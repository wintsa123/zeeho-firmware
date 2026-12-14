// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、sqlite3_realloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029e7c
// 地址：0x29e7c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00029e7c(int *param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((int)param_3 < 0) {
    param_3 = strlen(param_2);
  }
  iVar3 = param_1[1];
  iVar1 = iVar3 + param_3 + 1;
  if (iVar1 < param_1[2]) {
    iVar1 = *param_1;
  }
  else {
    iVar3 = param_1[2] + param_3;
    iVar2 = iVar3 + 100;
    iVar1 = sqlite3_realloc(*param_1,iVar2,iVar1,iVar3,param_4);
    if (iVar1 == 0) {
      return 7;
    }
    iVar3 = param_1[1];
    *param_1 = iVar1;
    param_1[2] = iVar2;
  }
  memcpy((void *)(iVar1 + iVar3),param_2,param_3);
  iVar1 = param_1[1];
  param_1[1] = param_3 + iVar1;
  *(undefined1 *)(*param_1 + param_3 + iVar1) = 0;
  return 0;
}
