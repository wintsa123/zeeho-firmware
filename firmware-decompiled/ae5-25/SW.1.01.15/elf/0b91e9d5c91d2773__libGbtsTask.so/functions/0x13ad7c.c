// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、__stack_chk_fail，操作全局量 DAT_0047db80、DAT_0047db7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0013ad7c
// 地址：0x13ad7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013ad7c(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  size_t sVar4;
  bool bVar5;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0) {
    sVar4 = strlen(&DAT_0047db80);
    bVar1 = (&DAT_0047db80)[sVar4];
    pbVar3 = (byte *)(&DAT_0047db80 + sVar4);
    bVar5 = 0x39 < bVar1;
    if (bVar1 != 0x3a) {
      bVar5 = (byte *)((int)&DAT_0047db7c + 3) < pbVar3;
    }
    if (bVar5 && (bVar1 != 0x3a && pbVar3 != (byte *)&DAT_0047db80)) {
      do {
        pbVar3 = pbVar3 + -1;
        bVar1 = *pbVar3;
        bVar5 = 0x39 < bVar1;
        if (bVar1 != 0x3a) {
          bVar5 = (byte *)((int)&DAT_0047db7c + 3) < pbVar3;
        }
      } while (bVar5 && (bVar1 != 0x3a && pbVar3 != (byte *)&DAT_0047db80));
    }
    if (pbVar3 == (byte *)&DAT_0047db80) {
      pbVar3 = (byte *)&DAT_0047db80;
      goto LAB_0013adac;
    }
  }
  else {
    pbVar3 = (byte *)&DAT_0047db80;
    if (DAT_0047db80 != ':' && DAT_0047db80 != '\0') {
      do {
        pbVar3 = pbVar3 + 1;
      } while (*pbVar3 != 0x3a && *pbVar3 != 0);
    }
  }
  pbVar3 = pbVar3 + 1;
LAB_0013adac:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar3);
  }
  return;
}
