// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp，根据条件分支处理，返回处理结果。
// 名称：FUN_0004d1de
// 地址：0x4d1de
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d1de(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *local_c;

  local_c = (char *)param_1[2];
  if (*(char *)param_2[2] == '\0') {
    uVar2 = 0;
  }
  else if ((*param_2 < *param_1) && (local_c = local_c + (*param_1 - *param_2), local_c[-1] != '.'))
  {
    uVar2 = 0x2f;
  }
  else {
    iVar1 = strcasecmp((char *)param_2[2],local_c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x2f;
    }
  }
  return uVar2;
}
