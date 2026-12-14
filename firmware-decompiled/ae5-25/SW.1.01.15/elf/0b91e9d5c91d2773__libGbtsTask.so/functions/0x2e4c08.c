// 功能：实现 CsrBtGattConnInstSendServiceChanged：设置、写入或发送数据；调用 block、CsrBtGattServiceChangedIndicationSend，操作全局量 LAB_002e4c66，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGattConnInstSendServiceChanged
// 地址：0x2e4c08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e4c8a) */

void CsrBtGattConnInstSendServiceChanged(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;

  if ((*(short *)(param_1 + 8) == 1) && ((*(ushort *)(param_1 + 0x52) & 0xf) == 2)) {
    uVar1 = *(ushort *)(param_2 + 2);
    uVar4 = (uint)uVar1;
    if (uVar4 < 6) {
      sVar2 = *(short *)(param_1 + 0x44);
      if (uVar4 == 0) {
LAB_002e4c66:
        *(short *)((int)param_2 + uVar4 * 2 + 10) = sVar2;
        *(ushort *)(param_2 + 2) = uVar1 + 1;
        CsrBtGattServiceChangedIndicationSend
                  (*param_2,param_1,*(undefined2 *)(param_2 + 1),*(undefined2 *)((int)param_2 + 6));
        return;
      }
      if (*(short *)((int)param_2 + 10) != sVar2) {
        psVar3 = (short *)((int)param_2 + 10);
        do {
          if (psVar3 == (short *)((int)param_2 + ((uVar4 - 1 & 0xffff) + 5) * 2)) goto LAB_002e4c66;
          psVar3 = psVar3 + 1;
        } while (*psVar3 != sVar2);
      }
    }
  }
  return;
}
