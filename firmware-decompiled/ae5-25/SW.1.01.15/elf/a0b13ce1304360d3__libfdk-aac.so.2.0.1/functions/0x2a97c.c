// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：FUN_0002a97c
// 地址：0x2a97c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002a97c(int param_1,short *param_2,int param_3)

{
  longlong lVar1;
  undefined2 *puVar2;
  short *psVar4;
  short *psVar3;
  int iVar5;

  if (param_3 < 1) {
    return;
  }
  iVar5 = 0x75c28f80;
  puVar2 = (undefined2 *)(param_1 + -2);
  psVar3 = param_2;
  do {
    psVar4 = psVar3 + 1;
    lVar1 = (longlong)iVar5;
    iVar5 = (int)((ulonglong)((longlong)iVar5 * 0x75c28f80) >> 0x20) << 1;
    puVar2 = puVar2 + 1;
    *puVar2 = (short)((uint)((int)((ulonglong)(lVar1 * *psVar3) >> 0x10) << 1) >> 0x10);
    psVar3 = psVar4;
  } while (psVar4 != param_2 + param_3);
  return;
}
