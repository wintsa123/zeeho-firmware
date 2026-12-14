// 功能：实现 socket_accept：处理相关业务逻辑；调用 accept。
// 名称：socket_accept
// 地址：0x17b00
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void socket_accept(int param_1,uint param_2)

{
  ushort uVar1;
  socklen_t local_1c;
  sa_family_t local_18;
  ushort local_16;
  char local_14 [4];

  uVar1 = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  local_16._0_1_ = (char)uVar1;
  local_16._1_1_ = (char)(uVar1 >> 8);
  local_18 = 2;
  local_14[0] = '\x7f';
  local_14[1] = '\0';
  local_14[2] = '\0';
  local_14[3] = '\x01';
  local_1c = 0x10;
  accept(param_1,(sockaddr *)&local_18,&local_1c);
  return;
}
