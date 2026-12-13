// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02ddb924
// 地址：0x2ddb924
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddb924(int param_1)

{
  undefined4 uVar1;

  if (param_1 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x02ddb944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&LAB_ram_02ddb948 + *(ushort *)(&LAB_ram_02ddb948 + (param_1 - 1U) * 2)))();
    return uVar1;
  }
  return 0xfffffffd;
}
