// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_query_new_seeking、gst_element_query、FUN_0000a6b0、gst_query_parse_seeking、gst_event_new_seek，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0000c59c
// 地址：0xc59c
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000c59c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;

  local_18 = 0;
  local_14 = gst_query_new_seeking(3);
  iVar1 = gst_element_query(*(undefined4 *)(param_1 + 0xc),local_14);
  if (iVar1 == 0) {
    FUN_0000a6b0(local_14);
    uVar2 = 0;
  }
  else {
    gst_query_parse_seeking(local_14,0,&local_18,0,0);
    FUN_0000a6b0(local_14);
    if (local_18 == 0) {
      uVar2 = 0;
    }
    else {
      local_c = 1;
      switch(in_stack_00000008) {
      case 1:
        local_c = 0x11;
        break;
      case 2:
        local_c = 0x111;
        break;
      case 3:
        local_c = 0x81;
        break;
      case 4:
        local_c = 0x181;
      }
      if ((double)CONCAT44(in_stack_00000004,in_stack_00000000) < 0.0) {
        local_10 = gst_event_new_seek(in_stack_00000000,in_stack_00000004,3,local_c | 2,1);
      }
      else {
        local_10 = gst_event_new_seek(in_stack_00000000,in_stack_00000004,3,local_c | 2,1);
      }
      iVar1 = gst_element_send_event(*(undefined4 *)(param_1 + 0xc),local_10);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x38) = in_stack_00000000;
        *(undefined4 *)(param_1 + 0x3c) = in_stack_00000004;
        *(undefined4 *)(param_1 + 0x34) = in_stack_00000008;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
