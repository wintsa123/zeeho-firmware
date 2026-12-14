// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e46a6e、FUN_ram_02e6869e、monitor、FUN_ram_02d10b6c、FUN_ram_02d1a3fe，使用字符串 "Error! %s failed due to NULL hWorkMp!!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e2116c
// 地址：0x2e2116c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2116c(int param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;

  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    if (param_1 == 0) {
      pcVar1 = "Error! %s failed due to NULL hWorkMp!!!\n";
    }
    else {
      if (param_2 != 0) {
        piVar2 = (int *)FUN_ram_02e46a6e(param_1,0x48);
        if (piVar2 == (int *)0x0) {
          FUN_ram_02e6869e("Error! %s allocate psi-monitor(%d) failed!!!\n","PSM_CreateInstance");
          return 0;
        }
        FUN_ram_02d10b6c(piVar2,0,0x48);
        *piVar2 = param_1;
        piVar2[2] = param_2;
        iVar3 = FUN_ram_02d1a3fe("PSM-Mutex",piVar2 + 0xe);
        if (iVar3 != 0) {
          FUN_ram_02e6869e("Error: %s create semaphoe for mutext failed!!!\n","PSM_CreateInstance");
        }
        iVar3 = FUN_ram_02e66110(param_2,0,5,piVar2,FUN_ram_02e205b4);
        if (iVar3 < 1) {
          FUN_ram_02e6869e("Error! %s: open PAT dmx channel failed!!!\n","PSM_CreateInstance");
          FUN_ram_02e46ab6(param_1,piVar2);
          return 0;
        }
        *param_3 = piVar2;
        return 1;
      }
      pcVar1 = "Error! %s failed due to NULL ts-demux instance!!!\n";
    }
    FUN_ram_02e6869e(pcVar1,"PSM_CreateInstance");
  }
  return 0;
}
