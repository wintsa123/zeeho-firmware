// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042b64、strlen、FUN_00032918，根据条件分支处理，返回处理结果。
// 名称：FUN_00032940
// 地址：0x32940
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00032940(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if ((param_1 == (char *)0x0) || (uVar3 = *param_2, -1 < (int)param_2[1])) {
    iVar1 = FUN_00042b64(param_3,param_1,uVar3);
  }
  else {
    sVar2 = strlen(param_1);
    iVar1 = FUN_00042b64(param_3,param_1,sVar2);
  }
  if (iVar1 == 0) {
    FUN_00032918(param_4,param_3);
    return 0;
  }
  return iVar1;
}
