// 功能：实现 rtw_update_protection：设置、写入或发送数据；调用 rtw_get_ie，根据条件分支处理，读写参数对象字段。
// 名称：rtw_update_protection
// 地址：0x57a46
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_update_protection(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 auStack_14 [8];

  if (*(char *)(param_1 + 0x10fc) == '\0') {
    *(undefined1 *)(param_1 + 0x10fd) = 0;
  }
  else if (*(char *)(param_1 + 0x10fc) != '\x01') {
    iVar1 = rtw_get_ie(param_2,0x2a,auStack_14,param_3);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x10fd) = 0;
    }
    else if ((*(byte *)(iVar1 + 2) & 2) == 0) {
      *(undefined1 *)(param_1 + 0x10fd) = 0;
    }
    else {
      uVar2 = 1;
      if (*(char *)(param_1 + 0x2adf) != '\x01') {
        uVar2 = 2;
      }
      *(undefined1 *)(param_1 + 0x10fd) = uVar2;
    }
  }
  return;
}
