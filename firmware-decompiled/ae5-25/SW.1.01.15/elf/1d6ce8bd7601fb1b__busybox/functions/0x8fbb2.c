// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0008fbb2
// 地址：0x8fbb2
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008fbb2(int param_1,int param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  short *psVar3;

  if (param_2 != param_3) {
    psVar2 = (short *)(param_1 + param_2 * 2);
    psVar3 = (short *)(param_1 + param_3 * 2);
    do {
      sVar1 = *psVar3;
      *psVar2 = sVar1;
      psVar2 = psVar2 + 1;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
  }
  return;
}
