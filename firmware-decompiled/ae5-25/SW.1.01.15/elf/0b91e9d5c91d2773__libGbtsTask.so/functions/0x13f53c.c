// 功能：实现 scAppSetSecLevelPrim：设置、写入或发送数据；调用 __aeabi_uidivmod、__stack_chk_fail，操作全局量 LAB_0013f5de、LAB_0013f5c0，根据条件分支处理，读写参数对象字段。
// 名称：scAppSetSecLevelPrim
// 地址：0x13f53c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppSetSecLevelPrim
               (int param_1,uint param_2,undefined4 param_3,undefined2 param_4,undefined2 param_5,
               undefined2 param_6,undefined2 param_7)

{
  undefined2 uVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  byte extraout_r1;
  int iVar5;
  uint uVar6;
  bool bVar7;

  iVar4 = __stack_chk_guard;
  if (0x13 < param_2) goto LAB_0013f5de;
  *(char *)(param_1 + 0xec) = (char)param_2;
  iVar5 = param_2 * 0x1c + param_1;
  *(undefined4 *)(iVar5 + 0xf0) = param_3;
  *(undefined2 *)(iVar5 + 0xf6) = param_4;
  *(undefined2 *)(iVar5 + 0xf4) = param_5;
  *(undefined2 *)(iVar5 + 0xfa) = param_6;
  *(undefined2 *)(iVar5 + 0xf8) = param_7;
  uVar1 = *(undefined2 *)(param_1 + 200);
  *(undefined2 *)(iVar5 + 0x100) = uVar1;
  *(undefined2 *)(iVar5 + 0x106) = uVar1;
  *(char *)(param_1 + 0xed) = *(char *)(param_1 + 0xed) + '\x01';
  __aeabi_uidivmod(param_2);
  uVar6 = (uint)extraout_r1;
  iVar5 = uVar6 * 0x1c + param_1;
  bVar3 = *(char *)(iVar5 + 0xfc) == '\0';
  if (bVar3) {
    if (*(short *)(iVar5 + 0xfa) != 0xff) goto LAB_0013f5c0;
    bVar7 = bVar3;
LAB_0013f5ea:
    sVar2 = *(short *)(uVar6 * 0x1c + param_1 + 0xfa);
  }
  else {
    if (*(short *)(iVar5 + 0xf8) == 0xff) goto LAB_0013f5de;
LAB_0013f5c0:
    bVar7 = !bVar3;
    iVar5 = uVar6 * 0x1c + param_1;
    *(bool *)(iVar5 + 0xfc) = bVar3;
    if (!bVar3) goto LAB_0013f5ea;
    sVar2 = *(short *)(iVar5 + 0xf8);
  }
  if (sVar2 != 0xff) {
    *(bool *)(param_1 + uVar6 * 0x1c + 0xfc) = bVar7;
  }
LAB_0013f5de:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
