// 功能：读取 scaling_setspeed 属性：若驱动提供 get 回调则调用返回当前设置频率，否则输出 unsupported 字符串。
// 名称：show_scaling_setspeed
// 地址：0xc05f12a4
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

undefined4 show_scaling_setspeed(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;

  cVar3 = s_<unsupported>_c077c5ec[0xe];
  uVar2 = s_<unsupported>_c077c5ec._12_2_;
  uVar1 = s_<unsupported>_c077c5ec._8_4_;
  uVar4 = s_<unsupported>_c077c5ec._4_4_;
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x40) + 0x24),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    *(undefined4 *)param_2 = s_<unsupported>_c077c5ec._0_4_;
    *(undefined4 *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 8) = uVar1;
    *(undefined2 *)(param_2 + 0xc) = uVar2;
    param_2[0xe] = cVar3;
    return 0xe;
  }
                    /* WARNING: Could not recover jumptable at 0xc05f12ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*UNRECOVERED_JUMPTABLE)();
  return uVar4;
}
