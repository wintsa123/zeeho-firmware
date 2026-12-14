// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、lseek、read，使用字符串 "error [%s]: attempt to seek before beginning…"，并访问全局量 DAT_000d2aec，根据条件分支处理。
// 名称：FUN_00018e4c
// 地址：0x18e4c
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_00018e4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  pcVar1 = DAT_000d2aec;
  uVar2 = param_1 + DAT_000d18e8;
  uVar5 = uVar2 & 0x1fff;
  if (-1 < (int)-uVar2) {
    uVar5 = -(uVar2 * -0x80000 >> 0x13);
  }
  if ((int)uVar2 < 0) {
    iVar4 = sprintf((char *)&DAT_000c18b0,
                    "error [%s]:  attempt to seek before beginning of zipfile\n%s",DAT_000d18d8,
                    "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                   );
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar4,1,param_4);
    return 3;
  }
  if (DAT_000d18e4 == uVar2 - uVar5) {
    iVar4 = DAT_000d18bc - (int)DAT_000d18b8;
    DAT_000d18bc = (int)DAT_000d18b8 + uVar5;
    DAT_000d18c0 = (iVar4 - uVar5) + DAT_000d18c0;
    return 0;
  }
  DAT_000d18e4 = lseek(DAT_000d18dc,uVar2 - uVar5,0);
  DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,0x2000);
  if (DAT_000d18c0 < 1) {
    uVar3 = 0x33;
  }
  else {
    DAT_000d18c0 = DAT_000d18c0 - uVar5;
    uVar3 = 0;
    DAT_000d18bc = uVar5 + (int)DAT_000d18b8;
  }
  return uVar3;
}
