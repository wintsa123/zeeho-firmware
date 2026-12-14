// 功能：把命令中的十六进制字符串解析为字节并设置 LE peripheral 的 UUID 列表，解析失败返回 0x52。
// 名称：FUN_0003a570
// 地址：0x3a570
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a570(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  iVar1 = str2hex(auStack_88,param_1,param_2);
  if (iVar1 == 0) {
    return 0x52;
  }
  le_peripheral_set_uuid(auStack_88,iVar1);
  return 0x50;
}
