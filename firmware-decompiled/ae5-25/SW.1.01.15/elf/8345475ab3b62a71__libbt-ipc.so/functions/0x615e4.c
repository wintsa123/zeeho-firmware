// 功能：读取 SDP 数据元素中的 32 位/短 UUID，并在带蓝牙前缀时提取为 16 位 UUID。
// 名称：de_get_uuid32
// 地址：0x615e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 de_get_uuid32(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  iVar1 = de_get_normalized_uuid(auStack_18,param_1);
  if ((iVar1 == 0) || (iVar1 = uuid_has_bluetooth_prefix(auStack_18), iVar1 == 0)) {
    return 0;
  }
  uVar2 = big_endian_read_32(auStack_18,0);
  return uVar2;
}
