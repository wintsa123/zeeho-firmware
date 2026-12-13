// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_0001445c
// 地址：0x1445c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_0001445c(int param_1)

{
  int iVar1;
  char local_70 [32];
  char acStack_50 [64];

  if ((param_1 != 0) && (DAT_000321e4 != 0)) {
    FUN_00016a0c(&PTR_LOOP_000321ac);
    iVar1 = FUN_0001435c(param_1,"STA-FIRST",local_70,0);
    while (iVar1 == 0) {
      if (local_70[0] != '\0') {
        FUN_00016adc(&PTR_LOOP_000321ac,local_70);
      }
      snprintf(acStack_50,0x40,"STA-NEXT %s",local_70);
      iVar1 = FUN_0001435c(param_1,acStack_50,local_70,0);
    }
  }
  return;
}
