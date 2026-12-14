// 功能：实现 CsrBtScDmSmUserPasskeyNotificationIndLocalBondingS：处理相关业务逻辑；调用 block、CsrBtScDmSmUserPasskeyNotificationIndBondingS，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmUserPasskeyNotificationIndLocalBondingS
// 地址：0x1845ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001845e8) */

void CsrBtScDmSmUserPasskeyNotificationIndLocalBondingS(int param_1)

{
  if (*(char *)(param_1 + 0x141) == '\x02') {
    *(undefined1 *)(param_1 + 0x143) = 4;
    return;
  }
  CsrBtScDmSmUserPasskeyNotificationIndBondingS();
  return;
}
