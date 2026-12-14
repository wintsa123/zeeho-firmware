// 功能：登记 RTL 共存指定类型事务：递增引用计数并置位掩码，类型 2/3 启动 1000ms 定时器，并触发队列发送。
// 名称：FUN_0007b304
// 地址：0x7b304
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b304(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  bVar1 = param_2 == 0 || 7 < param_3;
  if (param_2 == 0 || 7 < param_3) {
    return 0xffffffff;
  }
  iVar4 = param_1 + param_3 * 4;
  iVar2 = *(int *)(iVar4 + 0xc);
  if (iVar2 == 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | (byte)(1 << (param_3 & 0xff));
    if (param_3 == 0) {
      bVar1 = true;
      *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 1;
    }
    else if (param_3 == 2) {
      libMessageSendLater(&DAT_0007b421,0,1000);
      iVar2 = *(int *)(param_1 + 0x14);
      bVar1 = true;
    }
    else if (param_3 == 3) {
      libMessageSendLater(&DAT_0007b3b5,0,1000);
      iVar2 = *(int *)(param_1 + 0x18);
      bVar1 = true;
    }
    else {
      bVar1 = true;
    }
  }
  iVar3 = param_2 + param_3;
  *(int *)(iVar4 + 0xc) = iVar2 + 1;
  if (*(char *)(iVar3 + 0xc) == '\0') {
    *(byte *)(param_2 + 9) = (byte)(1 << (param_3 & 0xff)) | *(byte *)(param_2 + 9);
    *(undefined1 *)(iVar3 + 0xc) = 1;
  }
  else {
    *(char *)(iVar3 + 0xc) = *(char *)(iVar3 + 0xc) + '\x01';
    if (!bVar1) {
      return 0;
    }
  }
  FUN_0007b0e8(param_1);
  return 0;
}
