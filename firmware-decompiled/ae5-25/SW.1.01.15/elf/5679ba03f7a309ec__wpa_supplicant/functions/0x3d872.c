// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0003d872
// 地址：0x3d872
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d872(undefined4 *param_1)

{
  undefined4 uVar1;

  if ((code *)param_1[0x1a] == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0003d878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)param_1[0x1a])(*param_1);
  return uVar1;
}
