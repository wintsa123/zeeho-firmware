// 功能：输出 clockevent 设备信息：通过 SEQ_printf 与 print_name_offset 展示设备名称、当前状态、特性位、rating、event_handler、set_next_event 等字段。
// 名称：print_tickdevice
// 地址：0xc044c6d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_tickdevice(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_2;
  SEQ_printf(param_1,"Tick Device: mode:     %d\n",param_2[1]);
  if (param_3 < 0) {
    SEQ_printf(param_1,"Broadcast device\n");
    SEQ_printf(param_1,"Clock Event Device: ");
  }
  else {
    SEQ_printf(param_1,"Per CPU device: %d\n",param_3);
    SEQ_printf(param_1,"Clock Event Device: ");
  }
  if (puVar1 == (undefined4 *)0x0) {
    SEQ_printf(param_1,"<NULL>\n");
    return;
  }
  SEQ_printf(param_1,"%s\n",puVar1[0x19]);
  SEQ_printf(param_1," max_delta_ns:   %llu\n",puVar1[6],puVar1[7]);
  SEQ_printf(param_1," min_delta_ns:   %llu\n",puVar1[8],puVar1[9]);
  SEQ_printf(param_1," mult:           %u\n",puVar1[10]);
  SEQ_printf(param_1," shift:          %u\n",puVar1[0xb]);
  SEQ_printf(param_1," mode:           %d\n",puVar1[0xc]);
  SEQ_printf(param_1," next_event:     %Ld nsecs\n",puVar1[4],puVar1[5]);
  SEQ_printf(param_1," set_next_event: ");
  print_name_offset(param_1,puVar1[1]);
  SEQ_printf(param_1,"\n");
  if (puVar1[0x12] != 0) {
    SEQ_printf(param_1," shutdown: ");
    print_name_offset(param_1,puVar1[0x12]);
    SEQ_printf(param_1,"\n");
  }
  if (puVar1[0xf] != 0) {
    SEQ_printf(param_1," periodic: ");
    print_name_offset(param_1,puVar1[0xf]);
    SEQ_printf(param_1,"\n");
  }
  if (puVar1[0x10] != 0) {
    SEQ_printf(param_1," oneshot:  ");
    print_name_offset(param_1,puVar1[0x10]);
    SEQ_printf(param_1,"\n");
  }
  if (puVar1[0x11] != 0) {
    SEQ_printf(param_1," oneshot stopped: ");
    print_name_offset(param_1,puVar1[0x11]);
    SEQ_printf(param_1,"\n");
  }
  if (puVar1[0x13] != 0) {
    SEQ_printf(param_1," resume:   ");
    print_name_offset(param_1,puVar1[0x13]);
    SEQ_printf(param_1,"\n");
  }
  SEQ_printf(param_1," event_handler:  ");
  print_name_offset(param_1,*puVar1);
  SEQ_printf(param_1,"\n");
  SEQ_printf(param_1," retries:        %lu\n",puVar1[0xe]);
  SEQ_printf(param_1,"\n");
  return;
}
