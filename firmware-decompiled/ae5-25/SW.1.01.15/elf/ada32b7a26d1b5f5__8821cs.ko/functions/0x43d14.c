// 功能：实现 rtw_set_rpwm：设置、写入或发送数据；调用 ATOMIC_READ、rtw_hal_set_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_set_rpwm
// 地址：0x43d14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_set_rpwm(int param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte local_19 [5];

  local_19[0] = 0xff;
  iVar3 = *(int *)(param_1 + 0x14);
  bVar4 = param_2 & 0xf;
  if (*(byte *)(iVar3 + 0xb8c) == bVar4) {
    bVar1 = 0xff;
  }
  else {
    bVar1 = 0xff;
    if (*(char *)(iVar3 + 0xc4d) != '\0') {
      iVar2 = ATOMIC_READ(iVar3 + 4);
      if ((iVar2 == 1) || (*(char *)(*(int *)(param_1 + 0x4558) + 0x24) != '\x01')) {
        *(undefined1 *)(iVar3 + 0xb8d) = 0xc;
        bVar1 = local_19[0];
      }
      else {
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
        if ((iVar2 == 1) && ((param_2 & 0xe) == 0)) {
          bVar1 = local_19[0];
        }
        else {
          local_19[0] = *(byte *)(iVar3 + 0xb8e) | bVar4;
          *(byte *)(iVar3 + 0xb8c) = bVar4;
          rtw_hal_set_hwreg(param_1,0x22,local_19);
          *(byte *)(iVar3 + 0xb8e) = *(byte *)(iVar3 + 0xb8e) ^ 0x80;
          *(byte *)(iVar3 + 0xb8d) = bVar4;
          bVar1 = local_19[0];
        }
      }
    }
  }
  return bVar1;
}
