// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055d18、FUN_0001cbb4，使用字符串 "http/1.0"，并访问全局量 DAT_00076d7c，根据条件分支处理。
// 名称：FUN_0005610c
// 地址：0x5610c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0005610c(undefined4 *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_1c [2];

  pcVar1 = (char *)((*(byte *)(param_3 + 0x1b3) & 3) >> 1);
  local_1c[0] = 0;
  if ((int)((uint)*(byte *)(param_3 + 0x1b3) << 0x1e) < 0) {
    if (param_2 == 1) {
      pcVar1 = "http/1.0";
    }
    else {
      pcVar1 = "http/1.1";
    }
  }
  iVar2 = FUN_00055d18(pcVar1);
  iVar4 = 0x1b;
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar4 = FUN_0001cbb4(local_1c,&DAT_00076d7c,iVar2);
    if (iVar4 != 0) {
      (*DAT_00075874)(*(undefined4 *)(iVar2 + 0x14));
      (*DAT_00075874)(iVar2);
      *param_1 = 0;
      return iVar4;
    }
    iVar4 = 0;
    uVar3 = local_1c[0];
  }
  *param_1 = uVar3;
  return iVar4;
}
