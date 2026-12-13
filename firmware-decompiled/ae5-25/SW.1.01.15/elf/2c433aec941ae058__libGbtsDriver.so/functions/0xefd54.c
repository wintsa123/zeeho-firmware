// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000efd54
// 地址：0xefd54
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000efd54(void)

{
  s_CsrUartDrvGetRxAvailable_00014255[3] = '%';
  s_CsrUartDrvGetRxAvailable_00014255[4] = -0x61;
  s_CsrUartDrvGetRxAvailable_00014255[5] = '\x02';
  s_CsrUartDrvGetRxAvailable_00014255[6] = '\0';
                    /* WARNING: Read-only address (ram,0x00014258) is written */
  s_CsrUartDrvGetRxAvailable_00014255[0xb] = -0x5d;
  s_CsrUartDrvGetRxAvailable_00014255[0xc] = -0x61;
  s_CsrUartDrvGetRxAvailable_00014255[0xd] = '\x02';
  s_CsrUartDrvGetRxAvailable_00014255[0xe] = '\0';
                    /* WARNING: Read-only address (ram,0x00014260) is written */
  s_driver_CsrUartDrvTx_00014241[0xf] = 'g';
  s_driver_CsrUartDrvTx_00014241[0x10] = -0x60;
  s_driver_CsrUartDrvTx_00014241[0x11] = '\x02';
  s_driver_CsrUartDrvTx_00014241[0x12] = '\0';
                    /* WARNING: Read-only address (ram,0x00014250) is written */
  DAT_00057434 = (*(code *)0xe02)(0x1a8);
                    /* WARNING: Read-only address (ram,0x00014268) is written */
  builtin_strncpy("lable","Ǣ\x02",4);
  DAT_00057438 = (*(code *)0xe02)(4);
  DAT_00057440 = (*(code *)0xe02)(0x50);
  return;
}
