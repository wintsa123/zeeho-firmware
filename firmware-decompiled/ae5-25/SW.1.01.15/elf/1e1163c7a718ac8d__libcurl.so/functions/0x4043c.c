// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0004bfcc，操作全局量 DAT_0007587c、DAT_00061b48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004043c
// 地址：0x4043c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0004043c(char *param_1,int *param_2,undefined4 *param_3)

{
  code *pcVar1;
  size_t sVar2;
  int iVar3;
  int local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = 0;
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    if (8000000 < sVar2) {
      return 0x2b;
    }
    iVar3 = FUN_0004bfcc(param_1,sVar2,&local_20,&local_1c,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    if ((local_20 == 0) && (*param_1 == ':')) {
      iVar3 = 0x1b;
      local_20 = (*DAT_0007587c)(&DAT_00061b48);
      if (local_20 == 0) goto LAB_00040488;
    }
  }
  iVar3 = 0;
LAB_00040488:
  (*DAT_00075874)(*param_2);
  pcVar1 = DAT_00075874;
  *param_2 = local_20;
  (*pcVar1)(*param_3);
  *param_3 = local_1c;
  return iVar3;
}
