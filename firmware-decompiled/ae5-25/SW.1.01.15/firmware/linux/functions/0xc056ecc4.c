// 功能：格式化调试打印：vsnprintf 到栈缓冲并补换行、按节点容量截断，写入全局调试节点并唤醒读者。
// 名称：_DebugFSPrint.constprop.0
// 地址：0xc056ecc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint _DebugFSPrint_constprop_0(char *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte in_Q;
  char acStack_311 [773];

  uVar1 = vsnprintf(acStack_311 + 1,0x300,param_1,(__gnuc_va_list)*param_2);
  acStack_311[uVar1 + 1] = '\0';
  uVar2 = uVar1;
  if (acStack_311[uVar1] != '\n') {
    uVar2 = uVar1 + 1;
    acStack_311[uVar1 + 1] = '\n';
    acStack_311[uVar1 + 2] = '\0';
  }
  uVar3 = *(int *)(_DAT_c0849700 + 0x2c) - 1;
  uVar1 = uVar3;
  if ((int)uVar2 <= (int)uVar3) {
    uVar1 = uVar2;
  }
  _DAT_c0849708 =
       (uint)(byte)(((int)(uVar3 - uVar2) < 0) << 4 | (uVar3 == uVar2) << 3 | (uVar2 <= uVar3) << 2
                    | SBORROW4(uVar3,uVar2) << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  _WriteToNode(_DAT_c0849700,acStack_311 + 1,uVar1);
  __wake_up(_DAT_c0849700,1,1,0);
  return uVar1;
}
