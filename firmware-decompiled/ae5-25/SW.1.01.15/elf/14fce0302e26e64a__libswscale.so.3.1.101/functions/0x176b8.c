// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000176b8
// 地址：0x176b8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000176b8(undefined2 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int *param_6)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *param_6;
  iVar4 = param_6[1];
  iVar5 = param_6[2];
  if (0 < param_5) {
    puVar1 = param_1;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = (short)((int)(iVar5 * (uint)param_2[2] +
                              iVar3 * (uint)*param_2 + iVar4 * (uint)param_2[1] + 0x80100) >> 9);
      puVar1 = puVar2;
      param_2 = param_2 + 3;
    } while (param_1 + param_5 != puVar2);
  }
  return;
}
