// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039054
// 地址：0x39054
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039054(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_2;
  iVar4 = *param_1;
  iVar1 = param_2[1];
  iVar3 = param_1[1];
  *param_3 = iVar4 - iVar2;
  iVar3 = iVar3 - iVar1;
  param_3[1] = iVar3;
  if (iVar3 < 0) {
    *param_3 = (iVar4 - iVar2) + -1;
    param_3[1] = (int)("s.tmp" + iVar3 + 1);
  }
  return;
}
