// 功能：功能未能确认；校验模块状态及通道编号，按请求模式选择并更新通信状态字节，返回处理状态。调用方含 0x802f64c。
// 名称：FUN_0802f278
// 地址：0x802f278
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0802f278(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;

  if (DAT_20006bfc != '\x01') {
    return 2;
  }
  if (param_1 != 0) {
    return 2;
  }
  uVar4 = (uint)DAT_20006bfe;
  bVar3 = 0;
  bVar1 = 1;
  uVar2 = 0;
  switch(param_2) {
  case 0:
    bVar3 = (byte)param_2;
    break;
  case 1:
    if (uVar4 == 3) {
      bVar3 = 2;
      param_2 = uVar2;
    }
    else if (uVar4 == 1) {
      param_2 = uVar2;
    }
    else if (uVar4 == 5) {
      bVar3 = 4;
      param_2 = uVar2;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006bfe;
    }
    break;
  case 2:
    if (uVar4 == 2) {
      param_2 = uVar2;
      bVar3 = 3;
    }
    else if (uVar4 == 0) {
      param_2 = uVar4;
      bVar3 = bVar1;
    }
    else if (uVar4 == 4) {
      param_2 = uVar2;
      bVar3 = 5;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006bfe;
    }
    break;
  case 3:
    if (uVar4 == 3) {
      param_2 = uVar2;
      bVar3 = bVar1;
    }
    else if (uVar4 == 5) {
      param_2 = uVar2;
      bVar3 = bVar1;
    }
    else if (uVar4 == 2) {
      param_2 = uVar2;
    }
    else if (uVar4 == 4) {
      param_2 = uVar2;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006bfe;
    }
    break;
  case 4:
    if (uVar4 == 0) {
      param_2 = uVar4;
      bVar3 = 2;
    }
    else if ((uVar4 & 0xfb) == 1) {
      param_2 = uVar2;
      bVar3 = 3;
    }
    else if (uVar4 == 4) {
      param_2 = uVar2;
      bVar3 = 2;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006bfe;
    }
    break;
  case 5:
    param_2 = uVar2;
    bVar3 = 3;
    break;
  case 6:
    if ((DAT_20006bfe & 0xfd) == 0) {
      param_2 = uVar4 & 0xfd;
      bVar3 = 4;
    }
    else if ((uVar4 & 0xfd) == 1) {
      param_2 = uVar2;
      bVar3 = 5;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006bfe;
    }
    break;
  default:
    param_2 = 2;
    bVar3 = DAT_20006bfe;
  }
  DAT_20006bfe = bVar3;
  return param_2;
}
