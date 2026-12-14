// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000b0e0、gst_object_get_name、gst_pad_get_direction、g_free、gst_pad_get_current_caps，使用字符串 "Pads: "，并访问全局量 DAT_0000fb64，根据条件分支处理。
// 名称：FUN_0000d1c0
// 地址：0xd1c0
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000d1c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *local_c;

  FUN_0000b0e0(&DAT_0000fb64);
  FUN_0000b0e0("Pads:\n");
  if (*(short *)(param_1 + 0x88) == 0) {
    FUN_0000b0e0("  none\n");
  }
  else {
    local_c = *(int **)(param_1 + 0x8c);
    while (local_c != (int *)0x0) {
      iVar3 = *local_c;
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      else {
        local_c = (int *)local_c[1];
      }
      uVar1 = gst_object_get_name(iVar3);
      iVar2 = gst_pad_get_direction(iVar3);
      if (iVar2 == 1) {
        FUN_0000b0e0("  SRC: \'%s\'\n",uVar1);
      }
      else {
        iVar2 = gst_pad_get_direction(iVar3);
        if (iVar2 == 2) {
          FUN_0000b0e0("  SINK: \'%s\'\n",uVar1);
        }
        else {
          FUN_0000b0e0("  UNKNOWN!!!: \'%s\'\n",uVar1);
        }
      }
      g_free(uVar1);
      if (*(int *)(iVar3 + 0x44) != 0) {
        FUN_0000b0e0("    Pad Template: \'%s\'\n",*(undefined4 *)(*(int *)(iVar3 + 0x44) + 0x40));
      }
      iVar3 = gst_pad_get_current_caps(iVar3);
      if (iVar3 != 0) {
        FUN_0000b0e0("    Capabilities:\n");
        FUN_0000b1a4(iVar3,"      ");
        FUN_0000b038(iVar3);
      }
    }
  }
  return;
}
