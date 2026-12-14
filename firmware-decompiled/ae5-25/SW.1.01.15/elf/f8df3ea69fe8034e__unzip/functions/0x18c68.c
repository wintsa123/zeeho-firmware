// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read、memcpy，使用字符串 "error: zipfile read error "，并访问全局量 DAT_000d18c0，根据条件分支处理。
// 名称：FUN_00018c68
// 地址：0x18c68
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_00018c68(void *param_1,uint param_2)

{
  uint __n;
  uint uVar1;

  if (param_2 != 0) {
    uVar1 = param_2;
    do {
      if ((int)DAT_000d18c0 < 1) {
        DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,0x2000);
        if (DAT_000d18c0 == 0) {
          DAT_000d18c0 = 0;
          return param_2 - uVar1;
        }
        if ((int)DAT_000d18c0 < 0) {
          (*DAT_000d2aec)(&DAT_000417e0,"error:  zipfile read error\n",0x1b,0x401);
          return 0;
        }
        DAT_000d18bc = DAT_000d18b8;
        DAT_000d18e4 = DAT_000d18e4 + 0x2000;
      }
      __n = DAT_000d18c0;
      if (uVar1 <= DAT_000d18c0) {
        __n = uVar1;
      }
      memcpy(param_1,DAT_000d18bc,__n);
      uVar1 = uVar1 - __n;
      DAT_000d18bc = (void *)((int)DAT_000d18bc + __n);
      DAT_000d18c0 = DAT_000d18c0 - __n;
      param_1 = (void *)((int)param_1 + __n);
    } while (uVar1 != 0);
  }
  return param_2;
}
