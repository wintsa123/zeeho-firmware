// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_000859b8、FUN_00087530、FUN_00098da2，操作全局量 DAT_000d9e10，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086e38
// 地址：0x86e38
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00086e38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [8];

  iVar3 = 0x3f;
  do {
    iVar4 = iVar3 * 2;
    iVar3 = iVar4 + 1;
    FUN_0008603c(DAT_000d9e10);
    iVar1 = FUN_000859b8(iVar3);
    DAT_000d9e10 = iVar1;
    puVar2 = (undefined4 *)FUN_00087530();
    if (iVar1 == 0) {
      *puVar2 = 3;
      return 0;
    }
    iVar1 = FUN_00098da2(param_1,param_2,param_3,iVar1,iVar1 + 0x14,iVar4 + -0x13,auStack_2c,puVar2)
    ;
  } while (iVar1 == 0x22);
  if (iVar1 == 0) {
    iVar3 = DAT_000d9e10;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
