// 功能：实现 hwmem_init：初始化、分配或创建对象并建立所需关联；调用 XOSAL::Mutex::lock、open64、printf、close、puts，使用字符串 "/dev/chunkmem"，并访问全局量 DAT_0002a4dc，根据条件分支处理。
// 名称：hwmem_init
// 地址：0x17840
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* hwmem_init() */

undefined4 hwmem_init(void)

{
  int iVar1;
  undefined4 uVar2;

  XOSAL::Mutex::lock((Mutex *)&DAT_0002a4dc);
  if (DAT_0002a210 < 0) {
    DAT_0002a210 = open64("/dev/chunkmem",2);
    if (-1 < DAT_0002a210) {
      printf("open %s success\n","/dev/chunkmem");
      goto LAB_00017854;
    }
    printf("open %s failed\n","/dev/chunkmem");
LAB_00017908:
    uVar2 = 0xffffffff;
    DAT_0002a210 = -1;
  }
  else {
LAB_00017854:
    if (DAT_0002a20c < 0) {
      DAT_0002a20c = open64("/dev/sp_ipc",2);
      if (DAT_0002a20c < 0) {
        printf("open %s failed\n","/dev/sp_ipc");
        DAT_0002a20c = -1;
        iVar1 = close(DAT_0002a210);
        if (iVar1 != 0) {
          puts("close failed");
        }
        goto LAB_00017908;
      }
      printf("open %s success\n","/dev/sp_ipc");
    }
    if (DAT_0002a208 < 0) {
      DAT_0002a208 = open64("/dev/cache",2);
      if (DAT_0002a208 < 0) {
        printf("open %s failed\n","/dev/cache");
        DAT_0002a208 = -1;
        iVar1 = close(DAT_0002a20c);
        if (iVar1 != 0) {
          puts("close failed");
        }
        DAT_0002a20c = -1;
        iVar1 = close(DAT_0002a210);
        if (iVar1 != 0) {
          puts("close failed");
        }
        goto LAB_00017908;
      }
      printf("open %s success\n","/dev/cache");
    }
    uVar2 = 0;
    DAT_0002a4d8 = DAT_0002a4d8 + 1;
  }
  XOSAL::Mutex::unlock((Mutex *)&DAT_0002a4dc);
  return uVar2;
}
