// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_0000e54c
// 地址：0xe54c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0000e54c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_0000e658();
  *(undefined4 *)(iVar1 + 0x38) = param_1;
  while (puVar3 = *(undefined4 **)(iVar1 + 0x2c), puVar3 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x2c) = *puVar3;
    (*(code *)puVar3[1])(puVar3[2]);
  }
  FUN_0000e70c();
  if (*(int *)(iVar1 + 0x3c) != 0) {
    local_20 = 2;
    local_24 = puVar3;
    FUN_00013660(&local_24,0);
    FUN_0000d35c(*(undefined4 *)(iVar1 + 0x3c),0x2000);
    *(undefined4 *)(iVar1 + 0x3c) = 0;
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x18);
  uVar4 = *(undefined4 *)(iVar1 + 0x1c);
  iVar2 = -((*(int *)(iVar1 + 0x14) << 0x1e) >> 0x1f);
  FUN_0000a172(&DAT_0003d7f0);
  if (*(int *)(iVar1 + 0x14) << 0x1f < 0) {
    FUN_00013890(0);
    FUN_0000e5f4(iVar1);
  }
  else if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  FUN_0000a2b6(&DAT_0003d7f0);
  FUN_0000e70c();
  if (iVar2 != 0) {
    FUN_000138f4(0);
  }
  FUN_0000e9ec(&local_24);
  FUN_0000ea0c(2,&local_24,iVar2);
  FUN_00020180(uVar5,uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
