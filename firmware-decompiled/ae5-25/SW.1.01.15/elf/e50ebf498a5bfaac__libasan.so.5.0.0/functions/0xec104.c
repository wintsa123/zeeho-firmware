// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2d94、FUN_000e2c34、FUN_000dc400、FUN_000e29fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ec104
// 地址：0xec104
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000ec104(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  pcVar1 = (char *)FUN_000e2d94();
  if (pcVar1 == (char *)0x0) {
    iVar3 = FUN_000e2c34(param_1);
    pcVar1 = (char *)(param_1 + iVar3);
  }
  else {
    iVar3 = (int)pcVar1 - param_1;
  }
  iVar2 = FUN_000dc400(iVar3 + 1,0);
  *param_3 = iVar2;
  FUN_000e29fc(iVar2,param_1,iVar3);
  *(undefined1 *)(*param_3 + iVar3) = 0;
  if (*pcVar1 == '\0') {
    return pcVar1;
  }
  iVar3 = FUN_000e2c34(param_2);
  return pcVar1 + iVar3;
}
