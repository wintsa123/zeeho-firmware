// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 driver_CsrPmemAlloc、write、usleep，操作全局量 DAT_00131318，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025420
// 地址：0x25420
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00025420(int param_1,undefined4 param_2,int param_3,uint param_4,undefined2 param_5,
                 undefined2 param_6)

{
  undefined1 *puVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_4 + 0x11;
  puVar1 = (undefined1 *)driver_CsrPmemAlloc(iVar5);
  *puVar1 = 2;
  puVar1[1] = (char)param_1;
  puVar1[2] = (char)((uint)param_1 >> 8);
  puVar1[3] = (char)((param_4 + 0x10 & 0x1ff) >> 1);
  puVar1[4] = (char)((param_4 + 0x10 & 0x1ffff) >> 9);
  puVar1[5] = (char)param_5;
  puVar1[6] = (char)((ushort)param_5 >> 8);
  puVar1[7] = 3;
  puVar1[8] = 0x70;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = (char)param_2;
  puVar1[0xc] = (char)((uint)param_2 >> 8);
  puVar1[0xd] = (char)(param_4 >> 1);
  puVar1[0xe] = (char)(param_4 >> 9);
  puVar1[0xf] = (char)param_6;
  puVar1[0x10] = (char)((ushort)param_6 >> 8);
  if (param_1 != 0 && param_3 != 0) {
    for (uVar3 = 0; uVar3 < param_4 >> 1; uVar3 = uVar3 + 1 & 0xffff) {
      puVar1[(uVar3 + 8) * 2] = *(undefined1 *)(param_3 + uVar3 * 2);
      puVar1[uVar3 * 2 + 0x11] = (char)((ushort)*(undefined2 *)(param_3 + uVar3 * 2) >> 8);
    }
  }
  iVar4 = 0;
  while (iVar4 < iVar5) {
    sVar2 = write(DAT_00131318,puVar1 + iVar4,iVar5 - iVar4);
    if (sVar2 < 1) {
      usleep(5);
    }
    else {
      iVar4 = iVar4 + sVar2;
    }
  }
  return;
}
