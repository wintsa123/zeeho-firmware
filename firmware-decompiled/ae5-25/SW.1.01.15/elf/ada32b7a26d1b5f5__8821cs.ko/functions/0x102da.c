// 功能：实现 rtw_cmd_filter：处理相关业务逻辑；调用 ATOMIC_READ，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_cmd_filter
// 地址：0x102da
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_cmd_filter(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(char *)(param_2 + 0x1c) == '\0') &&
     (*(char *)(*(int *)(*(int *)(param_1 + 0x44) + 0x4558) + 0x24) != '\x01' &&
      *(short *)(param_2 + 4) != 0xd)) {
    uVar1 = 0;
  }
  else {
    iVar2 = ATOMIC_READ(param_1 + 0x40);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
