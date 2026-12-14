// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_00081e4c、FUN_00081c6c，使用字符串 "unix"，并访问全局量 DAT_000a4eb8，根据条件分支处理。
// 名称：FUN_00081e60
// 地址：0x81e60
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00081e60(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar2 = *param_1;
  iVar3 = 0;
  while( true ) {
    uVar4 = (&DAT_000a4eb8)[iVar3 * 3];
    iVar1 = FUN_0008b8ec(uVar4,uVar2,iVar3 * 0xc,0xc,param_4);
    if ((iVar1 == 0) ||
       ((iVar1 = FUN_0008b8ec(uVar2,"unix"), iVar1 == 0 &&
        (iVar1 = FUN_0008b8ec(uVar4,"local"), iVar1 == 0)))) break;
    iVar3 = iVar3 + 1;
    if (iVar3 == 5) {
      return 0;
    }
  }
  uVar2 = param_1[1];
  uVar4 = (&DAT_000a4ec0)[iVar3 * 3];
  *param_2 = (&DAT_000a4ebc)[iVar3 * 3];
  param_2[1] = uVar4;
  iVar3 = FUN_00081e4c(uVar2);
  param_2[2] = iVar3;
  if (iVar3 == -1) {
    return 0;
  }
  uVar2 = FUN_00081c6c(extraout_r2);
  param_2[3] = uVar2;
  return 1;
}
