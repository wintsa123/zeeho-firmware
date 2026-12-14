// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN_0003a25c、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003a494
// 地址：0x3a494
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003a494(byte *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  bVar1 = *param_1;
  while (uVar5 = (uint)bVar1, uVar5 != 0) {
    while (uVar5 - 9 < 2 || (uVar5 == 0xd || uVar5 == 0x20)) {
      param_1 = param_1 + 1;
      uVar5 = (uint)*param_1;
    }
    pcVar3 = strchr((char *)param_1,10);
    if ((pcVar3 == (char *)0x0) && (pcVar3 = strchr((char *)param_1,0xd), pcVar3 == (char *)0x0))
    break;
    *pcVar3 = '\0';
    pcVar4 = strchr((char *)param_1,0x3d);
    if (pcVar4 != (char *)0x0) {
      FUN_0003a25c(param_1);
    }
    param_1 = (byte *)(pcVar3 + 1);
    bVar1 = pcVar3[1];
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
