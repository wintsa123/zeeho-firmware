// 功能：功能未能确认；可见将 1 写入 iVar4 偏移 0xc 处的操作。
// 名称：FUN_0003c52c
// 地址：0x3c52c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003c52c(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = param_4 + param_2 * 0x18;
  if ((*(int *)(iVar4 + 8) == 0) || (*(int *)(iVar4 + 0xc) != 0)) {
    return 1;
  }
  *(undefined4 *)(iVar4 + 0xc) = 1;
  if (param_2 < 0x1a) {
    iVar2 = FUN_0003c198(param_1,(&DAT_00071a24)[param_2 * 8]);
    if (iVar2 == 0) {
      return 1;
    }
    puVar1 = &DAT_00071a2c;
    if (*(int *)(param_1 + 0x1c) == 0) {
      puVar1 = &DAT_00071a30;
    }
    if (*(code **)(puVar1 + param_2 * 0x20) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0003c590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(puVar1 + param_2 * 0x20))(param_1,iVar4,param_3,param_5);
      return uVar3;
    }
  }
  uVar3 = FUN_0003f178(param_1,param_3,*(undefined4 *)(iVar4 + 0x10),
                       *(undefined4 *)(param_4 + param_2 * 0x18),*(undefined4 *)(iVar4 + 4),param_5,
                       param_6);
  return uVar3;
}
