// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_AllocateSharedMemory、gcoOS_DebugStatus2Name、memcpy，操作全局量 DAT_00055538，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023854
// 地址：0x23854
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00023854(int param_1,void *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *local_1c;

  local_1c = (undefined4 *)0x0;
  iVar2 = DAT_00055538 + 1;
  if (param_2 == (void *)0x0) {
    iVar2 = -1;
    DAT_00055538 = DAT_00055538 + 2;
  }
  else {
    puVar5 = *(undefined8 **)(param_1 + 0x10);
    DAT_00055538 = iVar2;
    if (puVar5 == (undefined8 *)0x0) {
      iVar2 = gcoOS_AllocateSharedMemory(0,0x133c,&local_1c);
      if (iVar2 < 0) {
        gcoOS_DebugStatus2Name();
        DAT_00055538 = DAT_00055538 + 1;
        return iVar2;
      }
      *local_1c = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 **)(param_1 + 0xc) = local_1c;
      puVar3 = *(undefined4 **)(param_1 + 0x10);
      puVar4 = local_1c + 1;
      do {
        puVar1 = puVar4 + 0x52;
        *puVar4 = puVar3;
        puVar4[1] = 0;
        *(undefined4 **)(param_1 + 0x10) = puVar4;
        puVar3 = puVar4;
        puVar4 = puVar1;
      } while (puVar1 != local_1c + 0x4cf);
      puVar5 = (undefined8 *)(local_1c + 0x47d);
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)puVar5;
    *puVar5 = 0;
    memcpy(puVar5 + 1,param_2,0x140);
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined8 **)(param_1 + 4) = puVar5;
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + 8);
      *puVar3 = puVar5;
      puVar3[1] = 0;
    }
    iVar2 = 0;
    *(undefined8 **)(param_1 + 8) = puVar5;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    DAT_00055538 = DAT_00055538 + 1;
  }
  return iVar2;
}
