// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_00027018。
// 名称：FUN_000202d8
// 地址：0x202d8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000202d8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;

  if (param_1 != (int *)0x0) {
    if ((code *)param_1[0x153] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000202ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)param_1[0x153])();
      return uVar1;
    }
    if (*(int *)(*(int *)param_1[10] + 0x520) == 0) {
      FUN_000337a0(2,"Enable interface %s",**(undefined4 **)param_1[3]);
      for (uVar4 = 0; uVar4 < (uint)param_1[9]; uVar4 = uVar4 + 1) {
        FUN_00027018(*(undefined4 *)(*(int *)param_1[3] + uVar4 * 4),1);
      }
      iVar2 = FUN_00026d98((int *)param_1[3],1);
      if (iVar2 < 0) {
        FUN_000337a0(3,"Invalid configuration - cannot enable");
      }
      else if (((*param_1 != 0) && (pcVar3 = *(code **)(*param_1 + 0x14), pcVar3 != (code *)0x0)) &&
              (iVar2 = (*pcVar3)(param_1), iVar2 == 0)) {
        iVar2 = FUN_0001ffac(param_1);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0001ee4c(*(undefined4 *)(*(int *)param_1[10] + 0x51c),
                     *(undefined4 *)(*(int *)param_1[10] + 0x520),param_1);
      }
    }
    else {
      FUN_000337a0(5,"Interface %s already enabled",**(undefined4 **)param_1[3]);
    }
  }
  return 0xffffffff;
}
