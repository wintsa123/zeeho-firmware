// 功能：功能未能确认；可见对 ps_pdread 的调用。
// 名称：FUN_00013178
// 地址：0x13178
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

uint FUN_00013178(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 uint *param_6)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_14 [2];

  puVar3 = (undefined1 *)register0x00000054;
  uVar1 = FUN_000130e4();
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar2 = *param_2;
  if (iVar2 == 0x8000000 || iVar2 == 8) {
    iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),param_5,local_14,1,puVar3);
    *param_6 = local_14[0] & 0xff;
  }
  else {
    if (iVar2 != 0x20) {
      if (iVar2 == 0x40) {
        uVar1 = 0xe;
      }
      else {
        if (iVar2 == 0x20000000) {
          iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),param_5,local_14,4,puVar3);
          *param_6 = local_14[0] << 0x18 | (local_14[0] >> 8 & 0xff) << 0x10 |
                     (local_14[0] >> 0x10 & 0xff) << 8 | local_14[0] >> 0x18;
          goto LAB_000131c6;
        }
        if (iVar2 == 0x40000000) {
          uVar1 = 0xe;
        }
        else {
          uVar1 = 0xf;
        }
      }
      return uVar1;
    }
    iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),param_5,local_14,4,puVar3);
    *param_6 = local_14[0];
  }
LAB_000131c6:
  return (uint)(iVar2 != 0);
}
