// 功能：功能未能确认；通过 param_1 + 0x24 处的函数指针间接调用。
// 名称：FUN_ram_02db7bbe
// 地址：0x2db7bbe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db7bbe(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 0x28) == 0) || (*(code **)(param_1 + 0x24) == (code *)0x0)) {
    FUN_ram_02e6869e("\n\n [PE FILE ERR] Big Error : Not Set FMW QueueHandle to PE !!! [%s] [%d]\n\n\n"
                     ,"_PE_FILE_ReSendMsg2Nav",0x4aa);
    return;
  }
  (**(code **)(param_1 + 0x24))(*(int *)(param_1 + 0x28),param_2 | 0x10000,0xffff,0xffff);
  return;
}
