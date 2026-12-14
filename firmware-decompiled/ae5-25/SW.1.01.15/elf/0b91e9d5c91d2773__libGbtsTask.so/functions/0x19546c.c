// 功能：实现 CsrBtSdGattDbAddSubscriber：设置、写入或发送数据；调用 __stack_chk_fail，操作全局量 LAB_001954b8、LAB_001954c6，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdGattDbAddSubscriber
// 地址：0x19546c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbAddSubscriber(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  ushort *puVar3;
  uint uVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0xffff) {
    bVar5 = *(char *)(param_1 + 0x40) != '\0';
  }
  else {
    uVar4 = (uint)*(byte *)(param_1 + 0x40);
    if (uVar4 == 0) {
      cVar2 = '\x01';
LAB_001954b8:
      bVar5 = true;
      *(short *)(param_1 + uVar4 * 2 + 0x42) = (short)param_2;
      *(char *)(param_1 + 0x40) = cVar2;
    }
    else {
      if (*(ushort *)(param_1 + 0x42) != param_2) {
        puVar3 = (ushort *)(param_1 + 0x42);
        do {
          if (puVar3 == (ushort *)(param_1 + ((uVar4 - 1 & 0xff) + 0x21) * 2)) {
            if (3 < uVar4) {
              bVar5 = false;
              goto LAB_001954c6;
            }
            cVar2 = *(byte *)(param_1 + 0x40) + 1;
            goto LAB_001954b8;
          }
          puVar3 = puVar3 + 1;
        } while (*puVar3 != param_2);
      }
      bVar5 = true;
    }
  }
LAB_001954c6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar5);
  }
  return;
}
