// 功能：设置 AEC 运行参数：校验实例状态及模式/延迟校正/非线性处理参数范围后写入配置核心。
// 名称：WebRtcAec_set_config
// 地址：0x7f760
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcAec_set_config(int param_1,undefined4 param_2,ushort param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  ushort local_1c;
  ushort local_1a;

  iVar1 = (int)*(short *)(param_1 + 0x24);
  bVar2 = iVar1 != 0x2a;
  local_1c = (ushort)param_2;
  if (bVar2) {
    param_4 = 0x2ee2;
  }
  local_1a = (ushort)((uint)param_2 >> 0x10);
  if (bVar2) {
    iVar1 = -1;
  }
  if (bVar2) {
    *(uint *)(param_1 + 0x5c) = param_4;
  }
  else if ((((local_1a < 2) && (*(ushort *)(param_1 + 0x14) = local_1a, local_1c < 3)) &&
           (param_3 < 2)) && (param_4 < 2)) {
    WebRtcAec_SetConfigCore
              (*(AecCore **)(param_1 + 100),(int)(short)local_1c,(int)(short)param_3,param_4);
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee4;
  }
  return iVar1;
}
