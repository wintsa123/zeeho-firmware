// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fbd8、FUN_0001fa78、FUN_00019148、FUN_0001f840，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028f48
// 地址：0x28f48
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_00028f48(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  pcVar1 = (char *)FUN_0001fbd8();
  if (pcVar1 == (char *)0x0) {
    iVar3 = FUN_0001fa78(param_1);
    pcVar1 = (char *)(param_1 + iVar3);
  }
  else {
    iVar3 = (int)pcVar1 - param_1;
  }
  iVar2 = FUN_00019148(iVar3 + 1,0);
  *param_3 = iVar2;
  FUN_0001f840(iVar2,param_1,iVar3);
  *(undefined1 *)(*param_3 + iVar3) = 0;
  if (*pcVar1 == '\0') {
    return pcVar1;
  }
  iVar3 = FUN_0001fa78(param_2);
  return pcVar1 + iVar3;
}
