// 功能：Parameter：写入 LongLong。
// 名称：writeLongLong
// 地址：0x13b7c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeLongLong(long long) */

undefined4 Parameter::writeLongLong(longlong param_1)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *puVar2;
  uint uVar3;

  iVar1 = (int)param_1;
  uVar3 = *(int *)(iVar1 + 0x10) + 8;
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 4) + *(int *)(iVar1 + 0x10));
  if (*(uint *)(iVar1 + 8) <= uVar3) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeLongLong",0xb2,
             "data_widx + sizeof(*p) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *puVar2 = in_r2;
  puVar2[1] = in_r3;
  *(uint *)(iVar1 + 0x10) = uVar3;
  return 0;
}
