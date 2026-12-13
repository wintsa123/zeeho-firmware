// 功能：功能未能确认；检查条件 param_3 < 0。
// 名称：FUN_000147e8
// 地址：0x147e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000147e8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,char *param_5,
                int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = 0;
  while( true ) {
    iVar1 = FUN_0001584c(param_1,param_2,param_4,param_4,0);
    *param_5 = *param_5 + -1;
    *param_6 = *param_6 + 1;
    if (iVar1 == 0) break;
    iVar5 = iVar5 + 1;
  }
  uVar6 = iVar5 + 4;
  if (uVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    uVar4 = uVar6;
    do {
      uVar2 = FUN_0001584c(param_1,param_2,param_4,param_4,0);
      uVar4 = uVar4 - 1;
      *param_5 = *param_5 + -1;
      uVar3 = uVar2 | uVar3 << 1;
      *param_6 = *param_6 + 1;
    } while (uVar4 != 0);
  }
  iVar5 = 1;
  if (param_3 < 0) {
    iVar5 = -1;
  }
  return iVar5 * (uVar3 + (1 << (uVar6 & 0xff)));
}
