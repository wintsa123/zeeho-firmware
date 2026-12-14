// 功能：usbfs 传输跟踪日志：根据 setup/完成阶段、端点地址与方向，用 dev_info 打印端点号、传输类型、长度/状态，并可选转储数据。
// 名称：snoop_urb.part.0
// 地址：0xc05c8168
// 组件：Linux
// 反编译器：Ghidra 12.2

void snoop_urb_part_0(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                     int param_6,int param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(&DAT_c06f10d0 + (param_3 >> 0x1e) * 4);
  uVar1 = (param_3 & 0x7ffff) >> 0xf;
  uVar2 = *(undefined4 *)(&DAT_c06f10e0 + ((param_3 & 0xff) >> 7) * 4);
  if (param_2 == 0) {
    if (param_6 == 0) {
      _dev_info(param_1 + 0x70,"ep%d %s-%s, length %u, timeout %d\n",uVar1,uVar3,uVar2,param_4,
                param_5);
    }
    else {
      _dev_info(param_1 + 0x70,"ep%d %s-%s, actual_length %u, status %d\n",uVar1,uVar3,uVar2,param_4
                ,param_5);
    }
  }
  else if (param_6 == 0) {
    _dev_info(param_1 + 0x70,"userurb %pK, ep%d %s-%s, length %u\n",param_2,uVar1,uVar3,uVar2,
              param_4);
  }
  else {
    _dev_info(param_1 + 0x70,"userurb %pK, ep%d %s-%s, actual_length %u status %d\n",param_2,uVar1,
              uVar3,uVar2,param_4,param_5);
  }
  uVar1 = 0x10000;
  if (param_8 < 0x10001) {
    uVar1 = param_8;
  }
  if (param_7 == 0 || uVar1 == 0) {
    return;
  }
  print_hex_dump(&DAT_c0753818,"data: ",0,0x20);
  return;
}
