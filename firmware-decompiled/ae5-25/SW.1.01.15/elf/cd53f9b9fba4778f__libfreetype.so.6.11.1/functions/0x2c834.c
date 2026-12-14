// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c088、FUN_0002c7cc，操作全局量 DAT_000511f4，根据条件分支处理，返回处理结果。
// 名称：FUN_0002c834
// 地址：0x2c834
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002c834(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)*param_1;
  if (*pcVar1 == '\x1e') {
    iVar2 = FUN_0002c088(pcVar1,param_1[1],param_2,0);
    return iVar2;
  }
  iVar2 = FUN_0002c7cc(pcVar1,param_1[1]);
  if (param_2 != 0) {
    iVar2 = *(int *)(&DAT_000511f4 + param_2 * 4) * iVar2;
  }
  if (iVar2 < 0x8000) {
    if (iVar2 < -0x7fff) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = iVar2 << 0x10;
    }
  }
  else {
    iVar2 = 0x7fffffff;
  }
  return iVar2;
}
