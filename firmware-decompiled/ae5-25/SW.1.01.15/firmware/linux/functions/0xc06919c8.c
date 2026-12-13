// 功能：功能未能确认；可见对 xfrm_policy_hash_rebuild 的调用。
// 名称：xfrm_set_spdinfo
// 地址：0xc06919c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_set_spdinfo(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;

  puVar3 = *(ushort **)(param_3 + 0xc);
  if (puVar3 == (ushort *)0x0) {
    puVar3 = *(ushort **)(param_3 + 0x10);
    puVar1 = (ushort *)0x0;
    if (puVar3 == (ushort *)0x0) {
      return 0;
    }
LAB_c06919ea:
    if (((*puVar3 - 4 < 2) || (puVar2 = puVar3 + 2, 0x80 < (byte)puVar3[2])) ||
       (0x80 < *(byte *)((int)puVar3 + 5))) {
      return 0xffffffea;
    }
    if (puVar2 == (ushort *)0x0 && puVar1 == (ushort *)0x0) {
      return 0;
    }
  }
  else {
    if (*puVar3 - 4 < 2) {
      return 0xffffffea;
    }
    puVar1 = puVar3 + 2;
    if (0x20 < (byte)puVar3[2]) {
      return 0xffffffea;
    }
    if (0x20 < *(byte *)((int)puVar3 + 5)) {
      return 0xffffffea;
    }
    puVar3 = *(ushort **)(param_3 + 0x10);
    if (puVar3 != (ushort *)0x0) goto LAB_c06919ea;
    puVar2 = (ushort *)0x0;
    if (puVar1 == (ushort *)0x0) {
      return 0;
    }
  }
  if (puVar1 != (ushort *)0x0) {
    DAT_c082ea38 = (undefined1)*puVar1;
    DAT_c082ea39 = *(undefined1 *)((int)puVar1 + 1);
    if (puVar2 == (ushort *)0x0) goto LAB_c0691a34;
  }
  DAT_c082ea3a = (undefined1)*puVar2;
  DAT_c082ea3b = *(undefined1 *)((int)puVar2 + 1);
LAB_c0691a34:
  DAT_c082ea34 = DAT_c082ea34 + 2;
  xfrm_policy_hash_rebuild(&DAT_c082e2c8);
  return 0;
}
