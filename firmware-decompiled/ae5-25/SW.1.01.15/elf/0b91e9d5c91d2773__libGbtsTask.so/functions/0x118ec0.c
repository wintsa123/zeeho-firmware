// 功能：实现 filtersTimerInterrupt：处理相关业务逻辑；调用 CsrTimeGet、ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerSet，使用字符串 " Timer too slow compensation: now:%08u las…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：filtersTimerInterrupt
// 地址：0x118ec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersTimerInterrupt(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar3 = __stack_chk_guard;
  iVar2 = Av2Instance;
  iVar7 = *(int *)(Av2Instance + 0x104);
  iVar9 = *(int *)(Av2Instance + 0x100);
  iVar8 = *(int *)(Av2Instance + 0xfc);
  bVar1 = *(byte *)(Av2Instance + 0x10);
  iVar4 = CsrTimeGet(0);
  iVar9 = (iVar4 - iVar7) - iVar9;
  iVar5 = iVar8 - iVar9;
  if (iVar5 < 1000) {
    iVar5 = ap_is_log_enable();
    if (iVar5 != 0) {
      iVar5 = get_log_level();
      if (1 < iVar5) {
        __android_log_print(4,&DAT_002fd634,
                            "\nTimer too slow compensation:\n   now:%08u last:%08u interval:%08u delay:%06u adjust:%i"
                            ,iVar4,iVar7,iVar8,1000,iVar9);
      }
    }
    iVar5 = 1000;
  }
  iVar9 = Av2Instance;
  iVar7 = *(int *)(Av2Instance + 0xf8);
  *(int *)(Av2Instance + 0x100) = iVar5;
  *(int *)(iVar9 + 0x104) = iVar4;
  if (iVar7 == 0) {
    *(undefined4 *)(iVar9 + 0x100) = 0;
    *(undefined4 *)(iVar9 + 0xfc) = 0;
    *(undefined4 *)(iVar9 + 0x104) = 0;
  }
  else {
    uVar6 = CsrSchedTimerSet(iVar5,filtersTimerInterrupt,param_1,param_2);
    *(undefined4 *)(iVar9 + 0xf8) = uVar6;
    iVar9 = Av2Instance;
  }
  (**(code **)(*(int *)(iVar9 + 0xc4) + 0x20))
            ((uint)bVar1 * 0x30 + iVar2 + 0x44,0,iVar9 + 0xc4,0,0,0);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
