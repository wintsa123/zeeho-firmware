// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0013a9b4
// 地址：0x13a9b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013a9b4(byte *param_1)

{
  int iVar1;
  size_t sVar2;
  byte *pbVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  sVar2 = strlen((char *)param_1);
  pbVar3 = param_1 + sVar2;
  bVar4 = 0x39 < param_1[sVar2];
  if (param_1[sVar2] != 0x3a) {
    bVar4 = pbVar3 <= param_1;
  }
  while (!bVar4) {
    pbVar3 = pbVar3 + -1;
    bVar4 = 0x39 < *pbVar3;
    if (*pbVar3 != 0x3a) {
      bVar4 = pbVar3 <= param_1;
    }
  }
  if (pbVar3 != param_1) {
    pbVar3 = pbVar3 + 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar3);
  }
  return;
}
