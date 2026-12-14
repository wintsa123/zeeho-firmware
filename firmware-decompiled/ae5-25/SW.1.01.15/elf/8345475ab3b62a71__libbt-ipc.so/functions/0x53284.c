// 功能：记录 L2CAP 通道事件调试日志：按事件码格式化连接/打开/关闭/未处理事件的地址与通道参数。
// 名称：L2CAP_EVENT_DEBUG
// 地址：0x53284
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void L2CAP_EVENT_DEBUG(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_30 [12];

  switch(*param_3) {
  case 1:
    reverse_bd_addr(param_3 + 2,auStack_30);
    uVar2 = bd_addr_to_str(auStack_30);
    uVar3 = little_endian_read_16(param_3,10);
    uVar4 = little_endian_read_16(param_3,0xc);
    uVar5 = little_endian_read_16(param_3,0xe);
    bw_debug(0,"%s:BLUEWARE_L2CAP_CONN_REQUEST_IND,addr=%s,psm=0x%04x,lcid=0x%04x,rcid=0x%04x",
             param_1,uVar2,uVar3,uVar4,uVar5);
    return;
  case 2:
    reverse_bd_addr(param_3 + 3,auStack_30);
    uVar1 = param_3[2];
    uVar2 = bd_addr_to_str(auStack_30);
    uVar3 = little_endian_read_16(param_3,9);
    uVar4 = little_endian_read_16(param_3,0xb);
    uVar5 = little_endian_read_16(param_3,0xf);
    uVar6 = little_endian_read_16(param_3,0x11);
    uVar7 = little_endian_read_16(param_3,0x13);
    bw_debug(0,
             "%s:BLUEWARE_L2CAP_CHAN_OPENED_IND,status=0x%x,addr=%s,handle=0x%04x,psm=0x%04x,lcid=0x%04x,rcid=0x%04x,lMtu=%d,rMtu=%d"
             ,param_1,uVar1,uVar2,uVar3,uVar4,param_2,uVar5,uVar6,uVar7);
    return;
  case 3:
    bw_debug(0,"%s:BLUEWARE_L2CAP_CHAN_CLOSED_IND,cid=%04x",param_1,param_2);
    return;
  default:
    bw_debug(0,"%s:L2CAP EVENT UNHANDLE",param_1);
    break;
  case 7:
    break;
  }
  return;
}
