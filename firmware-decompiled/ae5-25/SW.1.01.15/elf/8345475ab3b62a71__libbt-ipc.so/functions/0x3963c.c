// 功能：AT 命令行接收处理：从 FIFO 通道 1 读取字节流，按 "AT\r\n" 状态机切分完整命令行，调用 parseUartCommandLine 解析并释放/消费缓冲区。
// 名称：CommandLine_Process
// 地址：0x3963c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CommandLine_Process(void)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  iVar4 = get_fifo_instance();
  sVar2 = (**(code **)(iVar4 + 0x10))(1);
  if ((sVar2 == 0) || (DAT_000fc6ce == sVar2)) {
    return;
  }
LAB_0003967a:
  do {
    iVar4 = get_fifo_instance();
    uVar3 = (**(code **)(iVar4 + 0x10))(1);
    uVar8 = (uint)uVar3;
    if (uVar8 == 0) {
      return;
    }
    iVar4 = btMalloc(uVar8);
  } while (iVar4 == 0);
  iVar5 = get_fifo_instance();
  uVar9 = 0;
  (**(code **)(iVar5 + 0x20))(1,iVar4,uVar8);
  pcVar6 = (char *)(iVar4 + -1);
  do {
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
    switch(_DAT_000fc6c8) {
    case 0:
      if (cVar1 == 'A') {
        _DAT_000fc6c8 = 1;
        break;
      }
      goto LAB_000396ec;
    case 1:
      if (cVar1 != 'T') {
        _DAT_000fc6c8 = 0;
        goto LAB_000396ec;
      }
LAB_000396d0:
      _DAT_000fc6c8 = 2;
      break;
    case 2:
      if (cVar1 == '\r') {
        _DAT_000fc6c8 = 3;
      }
      break;
    case 3:
      if (cVar1 == '\n') {
        _DAT_000fc6c8 = 4;
      }
      else if (cVar1 != '\r') goto LAB_000396d0;
    }
    uVar7 = _DAT_000fc6cc & 0xffff;
    _DAT_000fc6cc = CONCAT22(DAT_000fc6ce,DAT_000fc6cc + 1);
    *(char *)(iVar4 + uVar7) = *pcVar6;
    if (_DAT_000fc6c8 == 4) break;
LAB_000396ec:
    uVar9 = uVar9 + 1 & 0xffff;
    if (uVar8 <= uVar9) {
      btFree(iVar4);
      iVar4 = get_fifo_instance();
      iVar4 = (**(code **)(iVar4 + 0x14))(1);
      if (iVar4 == 0) {
        iVar4 = get_fifo_instance();
        (**(code **)(iVar4 + 0xc))(1);
        _DAT_000fc6c8 = 0;
        _DAT_000fc6cc = 0;
        return;
      }
      iVar4 = get_fifo_instance();
      uVar3 = (**(code **)(iVar4 + 0x10))(1);
      _DAT_000fc6cc = (uint)uVar3 << 0x10;
      _DAT_000fc6c8 = 0;
      return;
    }
  } while( true );
  parseUartCommandLine(iVar4,_DAT_000fc6cc & 0xffff);
  iVar5 = get_fifo_instance();
  (**(code **)(iVar5 + 0x1c))(1,0,uVar9 + 1);
  btFree(iVar4);
  iVar4 = get_fifo_instance();
  iVar4 = (**(code **)(iVar4 + 0x14))(1);
  if (iVar4 == 0) {
    iVar4 = get_fifo_instance();
    (**(code **)(iVar4 + 0xc))(1);
    _DAT_000fc6c8 = 0;
    _DAT_000fc6cc = 0;
  }
  else {
    iVar4 = get_fifo_instance();
    uVar3 = (**(code **)(iVar4 + 0x10))(1);
    _DAT_000fc6c8 = 0;
    _DAT_000fc6cc = (uint)uVar3 << 0x10;
  }
  goto LAB_0003967a;
}
