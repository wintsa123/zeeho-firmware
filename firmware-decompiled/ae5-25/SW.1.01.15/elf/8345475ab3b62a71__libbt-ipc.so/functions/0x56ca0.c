// 功能：配置经典蓝牙查询参数，保存查询时长与两组过滤块，并在过滤串非空时按首字节长度复制到 HCI 栈上下文。
// 名称：lib_gap_inquiry_set_parameter
// 地址：0x56ca0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_inquiry_set_parameter(int param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = DAT_00159b68;
  if (param_1 != 0) {
    *(char *)(DAT_00159b68 + 0x35a) = (char)param_1;
  }
  *(undefined4 *)(iVar1 + 0x35c) = param_3;
  *(undefined4 *)(iVar1 + 0x360) = 0;
  *(undefined4 *)(iVar1 + 0x364) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar1 + 0x368) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar1 + 0x36c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar1 + 0x36f) = 0;
  *(undefined4 *)(iVar1 + 0x373) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar1 + 0x377) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar1 + 0x37b) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    return;
  }
  memcpy((undefined4 *)(iVar1 + 0x360),param_2,*param_2 + 1);
  return;
}
