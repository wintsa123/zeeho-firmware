// 功能：实现 rtw_xmit_ac_blocked：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xa64、0xafa、0xacf，返回处理结果。
// 名称：rtw_xmit_ac_blocked
// 地址：0x59e4e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtw_xmit_ac_blocked(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xa64) != '\0') {
    return true;
  }
  cVar2 = *(char *)(iVar3 + 0xafa);
  if (cVar2 == '\0') {
    if (*(char *)(iVar3 + 0xacf) == '\0') {
      if (*(char *)(iVar3 + 0x108) != '\0') {
        cVar1 = *(char *)(*(int *)(iVar3 + 0x104) + 0x740);
        cVar2 = cVar1 != '\0' && cVar1 != '\x06';
        if ((cVar1 == '\0' || cVar1 == '\x06') && (cVar1 == '\x06')) {
          return (*(byte *)(*(int *)(iVar3 + 0x104) + 0x766) & 0x20) == 0;
        }
      }
    }
    else {
      cVar2 = '\x01';
    }
  }
  return cVar2;
}
