// 功能：功能未能确认；函数体调用了 FUN_000986b4、FUN_00096fc4。
// 名称：FUN_00073258
// 地址：0x73258
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00073258(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;

  puVar2 = (undefined4 *)FUN_000986b4();
  uVar3 = *puVar2;
  uVar4 = FUN_00096fc4();
  iVar1 = DAT_000d9a80;
  if (((-1 < (int)uVar4 - *(int *)(DAT_000d9a80 + 8)) || (*(int *)(DAT_000d9a80 + 4) == 0)) ||
     (lVar5 = FUN_00080db4(*(int *)(DAT_000d9a80 + 4),(int)((ulonglong)uVar4 >> 0x20),0,0,1,param_2)
     , lVar5 == *(longlong *)(iVar1 + 0x18))) {
    FUN_00073230(&LAB_000b7adc_1);
                    /* WARNING: Subroutine does not return */
    FUN_000100e0(1);
  }
  *(longlong *)(iVar1 + 0x18) = lVar5;
  FUN_0009ea28(*(undefined4 *)(iVar1 + 0xc));
  *puVar2 = uVar3;
  return;
}
